import { fileURLToPath } from "node:url";
import { existsSync } from "node:fs";
process.chdir(fileURLToPath(new URL(".", import.meta.url)));
import http from "node:http";
import { DatabaseSync } from "node:sqlite";
import { readFileSync as read } from "node:fs";
import { randomBytes, scrypt, timingSafeEqual } from "node:crypto";
import { promisify } from "node:util";
import {createMastery} from "./mastery.js";
import {costs,target} from "./cost.js";
import { judge } from "./judge.js";
const hash = promisify(scrypt),
  token = () => randomBytes(32).toString("hex");
import {classroom,edition,dbFile} from "./edition.js";
const db = new DatabaseSync(dbFile);
const origin=classroom && process.env.CLASSROOM_ORIGIN ? new URL(process.env.CLASSROOM_ORIGIN) : null;
const cookieName=classroom?"quest_classroom":"quest_alpha";
db.exec("begin immediate");
const exists=name=>db.prepare("select 1 from sqlite_master where type='table' and name=?").get(name);
if(exists("cq_install")){
  if(db.prepare("select edition from cq_install").get()?.edition!==edition)throw Error("Database belongs to another edition");
}else{
  if(classroom && exists("users"))throw Error("Cannot use Home database for Classroom");
  db.exec("create table cq_install(edition text primary key)");
  db.prepare("insert into cq_install values(?)").run(edition);
}
db.exec("commit");
db.exec(`create table if not exists users(id integer primary key,name text unique,salt text,pw blob);
create table if not exists session(key text primary key,uid integer,expires integer);
create table if not exists progress(uid integer,task text,quiz integer default 0,score integer default 0,code text default '',primary key(uid,task));
create table if not exists history(uid integer,task text,at integer,score integer,code text);`);
const q = (s) => db.prepare(s);
const tasks = JSON.parse(read("course.json")).concat(
  JSON.parse(read("archive.json")).map((t) => ({
    ...t,
    legacy: true,
    world: 31,
  })),
);
const foundation=createMastery(db,tasks);
const firstPrevious=JSON.parse(read("first-previous.json"));
const previous = JSON.parse(read("previous.json"));
const revised=JSON.parse(read("revision.json"));
db.exec("create temp table revised(task text primary key); create table if not exists migrations(name text primary key); begin immediate");
const addRevision=q("insert into revised values (?)");
for(const id of Object.keys(revised)) addRevision.run("r2/"+id);
if(q("insert or ignore into migrations values ('alpha-r4')").run().changes){
  db.exec("update foundation set task='r2/'||task where 'r2/'||task in (select task from revised)");
}
// These contracts changed after r4. Keep old submissions and hint use under their own keys.
const beforeStreams = {
  "z09p12": "บัตรพนักงาน · หอส่ง",
  "z10p07": "ตาชั่งดิจิทัล · รางวัลคนแรก",
  "z10p10": "สอบคัดตัว · หนี้ค้าง",
  "z10p05": "ขนส่งพัสดุ · เส้นฐาน",
  "z10p17": "โรงคัดเมล็ด · ร้านแลกแต้ม",
  "z10p03": "เกณฑ์ห้องเรียน · คืนส่วนเกิน",
  "z10p12": "ลังผลไม้ · ผ้าใบ",
  "z10p15": "คะแนนรอบเช้า · กล่องกลาง",
  "z10p18": "สภานักเรียน · วันไร้ฝน",
  "z11p18": "ลานตาราง · หอส่ง"
};
for (const id of Object.keys(beforeStreams)) addRevision.run("r4/"+id);
if(q("insert or ignore into migrations values ('alpha-r5')").run().changes){
  const archive = q("update foundation set task=? where task=?");
  for (const id of Object.keys(beforeStreams)) archive.run("r4/"+id,id);
  q("update progress set task='r4/z103' where task='z103'").run();
}
db.exec("commit");
const versionKey = (id) => id==="z103" || Object.hasOwn(beforeStreams,id) ? "r5/"+id : Object.hasOwn(revised,id)?"r4/"+id: Object.hasOwn(firstPrevious,id)?"r3/"+id:
  previous[id] && Object.hasOwn(previous, id) ? "r2/" + id : id;
function displayTask(row) {
 if(row.task.startsWith("r5/"))return {...row,task:row.task.slice(3)};
 if(row.task.startsWith("r4/") && beforeStreams[row.task.slice(3)])return {...row,previous:beforeStreams[row.task.slice(3)]};
 if(row.task.startsWith("r4/"))return {...row,task:row.task.slice(3)};
 if(row.task.startsWith("r2/") && revised[row.task.slice(3)])return {...row,previous:revised[row.task.slice(3)]};
 if(row.task.startsWith("r3/"))return {...row,task:row.task.slice(3)};
 if(row.task.startsWith("r2/") && firstPrevious[row.task.slice(3)])return {...row,previous:firstPrevious[row.task.slice(3)]};
  if (row.task.startsWith("r2/")) return { ...row, task: row.task.slice(3) };
  if (Object.hasOwn(previous, row.task))
    return { ...row, previous: previous[row.task] };
  return row;
}
const problems = tasks.flatMap((t) => t.problems);
const metrics=costs(db);
const school=classroom?(await import("./classroom.js")).createClassroom(db,problems,versionKey,metrics):null;
const labs=JSON.parse(read("quest/labs.json"));
const traceHeader=read("quest/trace.h","utf8");
// Scores before hint tracking are retained. Independence can be demonstrated on review.
db.exec(`insert or ignore into foundation(uid,task,attempts,firstAt,independent)
 select uid,substr(task,4),count(*),min(case when score=100 then at end),0
 from history where task glob 'r2/z??p??' and task not glob 'r2/z01p??' and task not in (select task from revised) group by uid,task`);
function validateInput(raw,world,size){
 if(typeof raw!=="string"||raw.length>1024)throw Error("ตรวจข้อมูลทดลอง");
 const fields=raw.trim().split(/\s+/);
 const within=(s,max)=>/^[1-9]\d{0,2}$/.test(s)&&+s<=max;
 if(size){
   if(fields.length!==size||!fields.every(s=>within(s,100)))throw Error("ใส่จำนวนเต็ม 1 ถึง 100 ให้ครบ "+size+" ค่า");
 }else{
   const [n,...rest]=fields;
   if(!within(n,world===14?8:60))throw Error("ตรวจขนาด n ตามโจทย์");
   if(world===13){
     if(rest.length!==1||rest[0].length!==+n||!/^[ABC]+$/.test(rest[0]))throw Error("ใช้ A B C ติดกันให้ครบ n ตัว");
   }else if(rest.length!==(world===14?n*n:+n)||!rest.every(s=>within(s,50)))throw Error("จำนวนข้อมูลต้องตรงกับขนาดที่ระบุ และอยู่ในช่วง 1 ถึง 50");
 }
 return raw.trim();
}
async function simulate(id,input,task,problem){
 const model=labs[id];
 if(!model&&!problem?.practice)throw Error("ไม่มีชุดทดลองนี้");
 const data=validateInput(input,model?.world||Number(id.slice(1,3)),model?.size??problem.size);
 const source=model?.source||read("quest/"+id+"/trace.cpp","utf8");
 const code=traceHeader+"\nstd::ostringstream cqAnswer;\n"+source.replace(/\bcout\b/g,"cqAnswer").replace("int main()", "int cqMain()")+
  '\nint main(){cqMain();std::cerr<<"ANSWER\\n"<<cqAnswer.str();}';
 const r=await judge({id},code,data,false,true);
 if(r.error)throw Error(r.error);
 const [events,answer]=r.output.split("ANSWER\n");
 if(!answer?.trim())throw Error("ข้อมูลมากเกินไปสำหรับภาพจำลอง ลองลดจำนวนลง");
 return {lines:events.trim().split("\n"),answer:answer.trim(),sample:data};
}
const assets = {
  "/efficiency.js":"public/efficiency.js",
  "/first.js":"public/first.js",
  "/coach.js": "public/coach.js",
  "/replay.js": "public/replay.js",
  "/": "public/index.html",
  "/app.js": "public/app.js",
  "/art.js": "public/art.js",
  "/style.css": "public/style.css",
  "/icons.js": "node_modules/lucide/dist/umd/lucide.min.js",
  "/thai.woff2":
    "node_modules/@fontsource-variable/noto-sans-thai/files/noto-sans-thai-thai-wght-normal.woff2",
  "/en.woff2":
    "node_modules/@fontsource-variable/outfit/files/outfit-latin-wght-normal.woff2",
};
if(school)assets["/classroom-ui.js"]="public/classroom-ui.js";
for (const t of tasks.filter((t) => t.world)) {
  assets["/slides/" + t.id + ".pdf"] = "slides/" + t.id + ".pdf";
  t.slideCount = 0;
  while (existsSync("slides/" + t.id + "-" + (t.slideCount + 1) + ".png")) {
    const i = ++t.slideCount;
    assets["/slides/" + t.id + "-" + i + ".png"] =
      "slides/" + t.id + "-" + i + ".png";
  }
}
const attempts = new Map();
http
  .createServer(async (req, res) => {
    res.setHeader("X-Content-Type-Options", "nosniff");
    res.setHeader(
      "Content-Security-Policy",
      "default-src 'self'; style-src 'self' 'unsafe-inline'; frame-ancestors 'none'",
    );
    const json = (x) => {
      res.setHeader("Content-Type", "application/json");
      res.end(JSON.stringify(x));
    };
    try {
      if (!/^(localhost|127\.0\.0\.1)(:\d+)?$/.test(req.headers.host) && !(origin && origin.host===req.headers.host))
        throw Error("Host");
      if (Object.hasOwn(assets, req.url)) {
        let path = assets[req.url];
        if (path.startsWith("node_modules/") && !existsSync(path))
          path = "../" + path;
        res.setHeader(
          "Content-Type",
          {
            js: "text/javascript",
            pdf: "application/pdf",
            png: "image/png",
            css: "text/css",
            html: "text/html",
            woff2: "font/woff2",
          }[path.split(".").pop()],
        );
        return res.end(read(path));
      }
      if (
        req.method !== "POST" ||
        req.url != "/api" ||
        req.headers["content-type"] !== "application/json" ||
        (req.headers.origin &&
          req.headers.origin !== (origin && origin.host===req.headers.host ? origin.origin : "http://" + req.headers.host))
      ) {
        res.writeHead(404);
        return res.end();
      }
      let raw = "";
      req.setEncoding("utf8");
      for await (const chunk of req) {
        raw += chunk;
        if (raw.length > 50000) throw Error("ข้อมูลยาวเกินไป");
      }
      const body=JSON.parse(raw);
      const { action,id,name,password,code,input,choice }=body;
      const key=req.headers.cookie?.split(/;\s*/).find(x=>x.startsWith(cookieName+"="))?.slice(cookieName.length+1)||"";
      let uid = q("select uid from session where key=? and expires>?").get(
        key,
        Date.now(),
      )?.uid;
      function session(user) {
        q("delete from session where key=? or expires<=?").run(key, Date.now());
        uid = user;
        const k = token();
        q("insert into session values(?,?,?)").run(
          k,
          uid,
          Date.now() + 2592000000,
        );
        res.setHeader(
          "Set-Cookie",
          cookieName+"=" +
            k +
            "; Path=/; HttpOnly; SameSite=Strict; Max-Age=2592000"+(origin?.protocol==="https:"?"; Secure":""),
        );
      }
      const guest = () =>
        session(q("insert into users default values").run().lastInsertRowid);
      if (!uid) {
        if (action !== "state") throw Error("กรุณาโหลดใหม่");
        guest();
      }
      if (action === "logout") guest();
      if (action === "login" || action === "register") {
        if (
          typeof name !== "string" ||
          !/^[ก-๙a-zA-Z0-9_]{3,24}$/.test(name) ||
          typeof password !== "string" ||
          password.length < 8 ||
          password.length > 128
        )
          throw Error("ใช้ชื่อ 3–24 ตัวอักษร และรหัสผ่าน 8–128 ตัว");
        const minute=Math.floor(Date.now()/60000);
        if(minute!==attempts.minute){attempts.clear();attempts.minute=minute}
        const bucket=school? name:minute;
        attempts.set(bucket, (attempts.get(bucket) || 0) + 1);
        if (attempts.get(bucket) > 20) throw Error("ลองใหม่ในนาทีถัดไป");
        const user = q("select * from users where name=?").get(name);
        const salt = user?.salt || token(),
          pw = await hash(password, salt, 64);
        if (action === "register") {
          const save=()=>{
          if (
            user ||
            !q(
              "update users set name=?,salt=?,pw=? where id=? and name is null",
            ).run(name, salt, pw, uid).changes
          )
            throw Error("ชื่อผู้ใช้นี้ถูกใช้แล้ว");
          };
          if(school)school.register(uid,body.setup,save);else save();
          session(uid);
        } else {
          if (!user || !timingSafeEqual(user.pw, pw))
            throw Error("ชื่อผู้ใช้หรือรหัสผ่านไม่ถูกต้อง");
          session(user.id);
        }
      }
      if(school&&!q("select name from users where id=?").get(uid)?.name){
        if(["state","logout"].includes(action))return json({edition,setup:school.needsSetup(),name:null,tasks:[]});
        throw Error("กรุณาเข้าสู่ระบบ");
      }
      if(action==="school"){
        if(!school)throw Error("เฉพาะ Classroom");
        return json(school.dashboard(uid,body));
      }
      if(school && ["solution","hint","review","replay"].includes(action) && school.locked(uid,id))
        throw Error("เปิดคำใบ้และเฉลยได้เมื่อจบการสอบ");
      const task = tasks.find((t) => t.id === id);
      const problem = problems.find((p) => p.id === id);
      if(action==="analysis"){
        const h=q("select * from history where rowid=? and uid=?").get(body.attempt,uid);
        if(!h)throw Error("ไม่พบงานส่ง");
        const record=displayTask(h);
        if(record.previous || school?.locked(uid,record.task))throw Error("ยังเปิดรายงานนี้ไม่ได้");
        return json({report:metrics.byAttempt(body.attempt),code:h.code,world:+record.task.slice(1,3)});
      }
      if(action==="lab" && labs[id]){
        const {code,trials}=labs[id];return json({code,trials});
      }
      if(action==="replay"){
        if(problem?.practice && foundation.report(uid).worlds[+id.slice(1,3)].rows[id]?.hints!==5)throw Error("เปิดเฉลยก่อนทดลอง");
        return json(await simulate(id,input,task,problem));
      }
      if(action==="hint" || action==="review"){
        if(!problem?.hints)throw Error("ไม่พบโจทย์ในหลักสูตร");
        const {level,response}=JSON.parse(raw);
        const result=action==="hint"?foundation.hint(uid,problem,level):foundation.review(uid,problem,response);
        if(action==="hint" && level===4 && problem.practice)
          result.preview=JSON.parse(read("quest/"+id+"/replay.json"))[0];
        return json({result,mastery:foundation.report(uid)});
      }
      if (action === "solution") {
        if (!problem) throw Error("ไม่พบโจทย์");
        return json({
          ...(problem.hints?{help:foundation.hint(uid,problem,5),mastery:foundation.report(uid)}:{}),
          reference:target(id),latestCost:metrics.last(uid,versionKey(id))?.time,
          proof: problem.proof,
          code: read("quest/" + id + "/solution.cpp", "utf8"),
          alternative: id.startsWith("z")
            ? read("quest/" + id + "/alternative.cpp", "utf8")
            : undefined,
          trials: JSON.parse(read("quest/" + id + "/replay.json")),
        });
      }
      if (action === "demo") {
        if (
          id !== "u01a" ||
          typeof code !== "string" ||
          code.length > 20000 ||
          typeof input !== "string" ||
          input.length > 200
        )
          throw Error("ตรวจข้อมูลทดลองอีกครั้ง");
        return json({ result: await judge(problem, code, input, false) });
      }
      let result = {};
      if (["quiz", "save", "submit", "run"].includes(action)) {
        if (action === "quiz" ? !task : !problem) throw Error("ไม่พบด่าน");
        if (action === "submit" && !problem)
          throw Error("เลือกโจทย์ในบทก่อนส่งตรวจ");
        const key = versionKey(id);
        q("insert or ignore into progress(uid,task) values(?,?)").run(uid, key);
        if (action === "quiz") {
          result = { ok: choice === task.correct, why: task.why };
          if (result.ok)
            q("update progress set quiz=1 where uid=? and task=?").run(
              uid,
              key,
            );
        } else {
          if (typeof code !== "string" || code.length > 20000)
            throw Error("โค้ดยาวเกินไป");
          q("update progress set code=? where uid=? and task=?").run(
            code,
            uid,
            key,
          );
          if (action === "save") return json({});

          if (typeof input !== "string" || input.length > 15000)
            throw Error("ตรวจข้อมูลนำเข้า");
          const receivedAt=Date.now();
          result = await judge(
            problem || task,
            code,
            input,
            action === "submit",
          );
          if (action === "submit") {
            if(problem.hints)foundation.record(uid,problem,result.score||0);
            q(
              "update progress set score=max(score,?) where uid=? and task=?",
            ).run(result.score || 0, uid, key);
            const attempt=q("insert into history values(?,?,?,?,?)").run(
              uid,
              key,
              receivedAt,
              result.score || 0,
              code,
            ).lastInsertRowid;
            if(problem.slot && result.groups){
              try{
                const previous=metrics.last(uid,key);
                const report=await metrics.measure(problem,code,attempt);
                if(!school?.locked(uid,id)){
                  result.efficiency=report;
                  if(previous)result.previous={time:previous.time,runs:previous.runs.map(({n,total})=>({n,total}))};
                }
              }catch(error){console.warn("Analysis unavailable",error.name)}
            }
          }
        }
      }
      json({
        uid,edition,role:school?.role(uid),
        mastery:foundation.report(uid),
        name: q("select name from users where id=?").get(uid).name,
        tasks: JSON.parse(raw).compact
          ? undefined
          : tasks.map(({ correct, why, problems, ...t }) => ({
              ...t,
              problems: problems.map(({ proof, method, flow, hints, practice, ...p }) => hints?{...p,foundation:true,hint:undefined,example:undefined,hand:undefined}:p),
            })),
        progress: q(
          "select * from progress where uid=? and task not glob 'z??p??' and task not glob 'r2/z01p??' and task not in (select task from revised) and task not glob 'z01?' and task!='r4/z103'",
        )
          .all(uid)
          .map(displayTask),
        previousProgress: q(
          "select task,code,score from progress where uid=? and (task glob 'z??p??' or task glob 'r2/z01p??' or task in (select task from revised))",
        )
          .all(uid)
          .map(displayTask),
        history: q(
          "select history.*,c.attempt from history left join cq_cost c on history.rowid=c.attempt where uid=? order by at desc,history.rowid desc limit 40",
        )
          .all(uid)
          .map(displayTask),
        result,
      });
    } catch (e) {
      res.statusCode = 400;
      json({ error: e.code ? "เกิดข้อผิดพลาดในระบบ" : e.message });
    }
  })
  .listen(
    Number(process.env.PORT || (school?3032:3031)),
    process.env.HOST || "127.0.0.1",
    () => console.log("CodeQuest Alpha ready"),
  );
