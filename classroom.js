import { randomBytes, createHash } from "node:crypto";
const fail = (message) => {
  throw Error(message);
};
const invite = () => randomBytes(6).toString("hex").toUpperCase();
const title = (value) => {
  if (typeof value !== "string" || !value.trim() || value.length > 80)
    fail("กรอกชื่อ 1–80 ตัวอักษร");
  return value.trim();
};
export function createClassroom(db, problems, versionKey, metrics) {
  const q = (sql) => db.prepare(sql);
  db.exec(`
    create table if not exists cq_setup(id integer primary key,digest text,expires integer);
    create table if not exists cq_roles(uid integer primary key,role text not null check(role in ('teacher','admin')));
    create table if not exists cq_rooms(id integer primary key,title text not null,owner integer not null,invite text unique not null);
    create table if not exists cq_members(room integer,uid integer,joined integer,primary key(room,uid));
    create table if not exists cq_work(id integer primary key,room integer,title text,kind text,starts integer,ends integer,tasks text);
    create index if not exists cq_attempts on history(uid,task,at);
    create index if not exists cq_enrollment on cq_members(uid,room);
    create index if not exists cq_assignments on cq_work(room,ends);
  `);
  const valid = new Set(problems.filter((p) => p.slot).map((p) => p.id));
  const role = (uid) =>
    q("select role from cq_roles where uid=?").get(uid)?.role || "student";
  const needsSetup = () =>
    !q("select 1 from cq_roles where role='admin'").get();
  function register(uid, setup, save) {
    db.exec("begin immediate");
    try {
      const first = needsSetup();
      if (first) {
        const match = q(
          "select 1 from cq_setup where digest=? and expires>?",
        ).get(
          createHash("sha256")
            .update(String(setup || ""))
            .digest("hex"),
          Date.now(),
        );
        if (!match) fail("รหัสตั้งผู้ดูแลไม่ถูกต้องหรือหมดอายุ");
      } else if (setup) fail("ตั้งผู้ดูแลแล้ว กรุณาโหลดหน้าใหม่");
      save();
      if (first) {
        q("insert into cq_roles values(?,'admin')").run(uid);
        db.exec("delete from cq_setup");
      }
      db.exec("commit");
    } catch (error) {
      db.exec("rollback");
      throw error;
    }
  }
  function memberRooms(uid) {
    return q(
      "select r.id,r.title,u.name as teacher from cq_rooms r join users u on u.id=r.owner join cq_members m on m.room=r.id where m.uid=?",
    ).all(uid);
  }
  function locked(uid, id) {
    const now = Date.now();
    return q(`select 1 from cq_work w join cq_members m on w.room=m.room, json_each(w.tasks) t
       where m.uid=? and w.kind='exam' and w.starts<=? and w.ends>? and t.value=? limit 1`).get(
      uid,
      now,
      now,
      id,
    );
  }
  function dashboard(uid, b) {
    const userRole = role(uid),
      admin = userRole === "admin",
      staff = admin || userRole === "teacher";
    if (b.op === "role") {
      if (!admin) fail("เฉพาะผู้ดูแลระบบ");
      const user = q(
        "select id from users where id=? and name is not null",
      ).get(b.user);
      if (
        !user ||
        role(user.id) === "admin" ||
        !["teacher", "student"].includes(b.role)
      )
        fail("เปลี่ยนสิทธิ์ไม่ได้");
      if (b.role === "teacher") {
        if (q("select 1 from cq_members where uid=?").get(user.id))
          fail("ต้องออกจากห้องนักเรียนก่อนเปลี่ยนเป็นครู");
        q("insert or ignore into cq_roles values(?,'teacher')").run(user.id);
      } else {
        if (q("select 1 from cq_rooms where owner=?").get(user.id))
          fail("บัญชีนี้ยังเป็นเจ้าของห้องเรียน");
        q("delete from cq_roles where uid=?").run(user.id);
      }
    }
    if (b.op === "create") {
      if (!staff) fail("เฉพาะครูหรือผู้ดูแล");
      b.room = q("insert into cq_rooms(title,owner,invite) values(?,?,?)").run(
        title(b.title),
        uid,
        invite(),
      ).lastInsertRowid;
    }
    if (b.op === "join") {
      if (staff) fail("เฉพาะนักเรียน");
      const r = q("select id from cq_rooms where invite=?").get(
        String(b.invite).trim().toUpperCase(),
      );
      if (!r) fail("ไม่พบรหัสห้องนี้");
      q("insert or ignore into cq_members values(?,?,?)").run(
        r.id,
        uid,
        Date.now(),
      );
      b.room = r.id;
    }
    const rooms = staff
      ? q(`select r.*,u.name as teacher from cq_rooms r join users u on u.id=r.owner
       where r.owner=? or ?=1 order by r.id desc`).all(uid, +admin)
      : memberRooms(uid);
    const room = b.room == null ? rooms[0] : rooms.find((r) => r.id === b.room);
    if (b.room != null && !room) fail("ไม่มีสิทธิ์ในห้องนี้");
    const result = { rooms, role: userRole, room: room?.id, now: Date.now() };
    if (admin) {
      result.users =
        q(`select u.id,u.name,coalesce(r.role,'student') as role from users u
        left join cq_roles r on u.id=r.uid where u.name is not null order by u.id desc`).all();
      result.submissions = q("select count(*) as n from history").get().n;
    }
    if (!room) return result;
    const id = room.id;
    if (
      ["assign", "rotate", "remove", "code", "close"].includes(b.op) &&
      !staff
    )
      fail("เฉพาะครูเจ้าของห้องหรือผู้ดูแล");
    if (b.op === "rotate") {
      room.invite = invite();
      q("update cq_rooms set invite=? where id=?").run(room.invite, id);
    }
    if (b.op === "remove")
      q("delete from cq_members where room=? and uid=?").run(id, b.user);
    if (b.op === "assign") {
      if (
        !Array.isArray(b.tasks) ||
        !b.tasks.length ||
        b.tasks.length > 18 ||
        b.tasks.some((k) => !valid.has(k)) ||
        new Set(b.tasks).size !== b.tasks.length
      )
        fail("เลือกโจทย์ 1–18 ข้อ");
      if (
        !["homework", "exam"].includes(b.kind) ||
        !Number.isSafeInteger(b.ends) ||
        b.ends <= result.now
      )
        fail("เลือกเวลาจบในอนาคต");
      q(
        "insert into cq_work(room,title,kind,starts,ends,tasks) values(?,?,?,?,?,?)",
      ).run(
        id,
        title(b.title),
        b.kind,
        result.now,
        b.ends,
        JSON.stringify(b.tasks),
      );
    }
    if (b.op === "close")
      q("update cq_work set ends=min(ends,?) where id=? and room=?").run(
        result.now,
        b.work,
        id,
      );
    const students =
      q(`select u.id,u.name,m.joined from cq_members m join users u on m.uid=u.id
      where m.room=? and (m.uid=? or ?=1) order by u.name`).all(
        id,
        uid,
        +staff,
      );
    const work = q("select * from cq_work where room=? order by id desc").all(
      id,
    );
    const best =
      q(`select rowid as attempt,score,at from history where uid=? and task=? and at>=? and at<?
       order by score desc,at desc,rowid desc limit 1`);
    const stats = q(
      "select hints,attempts,firstAt from foundation where uid=? and task=?",
    );
    result.work = work.map((w) => {
      w.tasks = JSON.parse(w.tasks);
      w.results = students
        .map((s) => {
          const cells = w.tasks.map(
            (k) =>
              best.get(
                s.id,
                versionKey(k),
                Math.max(s.joined, w.starts),
                w.ends,
              ) || null,
          );
          if(staff)cells.forEach((c,i)=>{if(c)c.efficiency=metrics.preview(c.attempt,w.tasks[i])});
          return {
            id: s.id,
            name: s.name,
            cells,
            score: cells.reduce((a, c) => a + (c?.score || 0), 0),
          };
        })
        .sort((a, b) => b.score - a.score);
      return w;
    });
    if (b.op === "code") {
      const allowed = result.work.some((w) =>
        w.results.some((r) =>
          r.cells.some((c) => c && c.attempt === b.attempt),
        ),
      );
      if (!allowed) fail("ไม่พบงานส่งในห้องนี้");
      return {
        efficiency:metrics.byAttempt(b.attempt),
        submission: q("select code,score,at from history where rowid=?").get(
          b.attempt,
        ),
      };
    }
    if (staff) {
      const world =
        Number.isInteger(b.world) && b.world >= 1 && b.world <= 30
          ? b.world
          : 1;
      result.world = world;
      result.students = students.map((s) => ({
        ...s,
        progress: Array.from(
          { length: 18 },
          (_, i) =>
            stats.get(
              s.id,
              "z" +
                String(world).padStart(2, "0") +
                "p" +
                String(i + 1).padStart(2, "0"),
            ) || null,
        ),
      }));
    }
    return result;
  }
  return { role, needsSetup, register, dashboard, locked };
}
