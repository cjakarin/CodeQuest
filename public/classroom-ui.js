import { paint, summary } from "./efficiency.js";
export const roles = { admin: "ผู้ดูแลระบบ", teacher: "ครู", student: "นักเรียน" };
export function login(main, api, setup) {
  document.title = "CodeQuest Classroom";
  main.className = "school welcome";
  function render(signup) {
    const heading = setup ? "ตั้งผู้ดูแลคนแรก" : signup ? "สมัครบัญชี" : "เข้าสู่ห้องเรียน";
    main.innerHTML = `<section class="card"><div class="logo"><canvas aria-hidden="true" data-art="knight"></canvas>Code<span>Quest</span><b>Classroom</b></div>
 <h1>${heading}</h1><p>${setup ? "เปิด Terminal ในโฟลเดอร์ Classroom ที่แตกไฟล์ ZIP แล้วรันคำสั่งนี้ รหัสใช้ได้ครั้งเดียวภายใน 15 นาที" : signup ? "บัญชีใหม่เริ่มต้นเป็นนักเรียน ครูขอเปลี่ยนสิทธิ์กับผู้ดูแลได้" : "ใช้บัญชีที่สมัครกับห้องเรียนนี้ บัญชี Home เก็บแยกกัน"}</p>
 ${setup ? "<pre>docker compose exec web node setup.mjs</pre><small>ถ้าใช้ซอร์สจาก GitHub ให้ดูคำสั่งใน CLASSROOM.md</small>" : ""}
 <form>${setup ? '<label>รหัสตั้งผู้ดูแล<input type="password" name="setup" required autocomplete="off"></label>' : ""}
 <label>ชื่อผู้ใช้ · 3–24 ตัวอักษร<input required name="name" minlength="3" maxlength="24" autocomplete="username"></label>
 <label>รหัสผ่าน · อย่างน้อย 8 ตัวอักษร<input type="password" required name="password" minlength="8" maxlength="128" autocomplete="${signup ? "new" : "current"}-password"></label>
 <button class="primary">${heading}</button><div role="alert"></div></form>
 ${setup ? "" : `<button class="soft">${signup ? "กลับไปเข้าสู่ระบบ" : "สมัครบัญชีใหม่"}</button>`}</section>`;
    draw();
    const form = main.querySelector("form");
    if (!setup) main.querySelector(".soft").onclick = () => render(!signup);
    form.onsubmit = async (e) => {
      e.preventDefault();
      e.submitter.disabled = true;
      try {
        await api(
          signup ? "register" : "login",
          Object.fromEntries(new FormData(form)),
        );
        location.reload();
      } catch (err) {
        const warning = form.querySelector("[role=alert]");
        warning.textContent = err.message;
        warning.tabIndex = -1;
        warning.focus();
        e.submitter.disabled = false;
      }
    };
  }
  render(setup);
}
let selected,
  world = 1;
const time = (t) =>
  new Date(t).toLocaleString("th-TH", {
    dateStyle: "medium",
    timeStyle: "short",
  });
export async function mount({ main, api, esc, notify, all, units }) {
  const root = document.createElement("div");
  main.replaceChildren(root);
  const task = (id) => all.find((p) => p.id === id);
  const unit = new Map(units);
  const options = (n) =>
    Array.from(
      { length: 30 },
      (_, i) =>
        `<option value="${i + 1}" ${i + 1 === n ? "selected" : ""}>World ${String(i + 1).padStart(2, "0")} · ${esc(unit.get(i + 1))}</option>`,
    ).join("");
  const table = (heads, rows) =>
    `<div class="wide" tabindex="0" role="region" aria-label="ตาราง ${heads.join(" · ")}"><table><thead><tr>${heads.map((h) => `<th scope="col">${h}</th>`).join("")}</tr></thead><tbody>${rows.join("")}</tbody></table></div>`;
  const request = (data) => api("school", { room: selected, world, ...data });
  const btn = (op, id, label) =>
    `<button class="soft" data-op="${op}" data-id="${id}">${label}</button>`;
  function assignment(w, staff, now) {
    const open = w.ends > now,
      exam = w.kind === "exam";
    const flagged = w.results.filter((r) =>
      r.cells.some((c) => c?.efficiency?.compare > 0),
    );
    const uncertain = w.results.filter((r) =>
      r.cells.some((c) => c && c.efficiency?.compare == null),
    );
    return `<section class="card"><div class="line"><strong>${exam ? "สอบฝึกซ้อม" : "การบ้าน"} · ${open ? "ส่งได้ถึง" : "ปิดแล้ว"} ${time(w.ends)}</strong>${open && staff ? btn("close", w.id, "ปิดรับงาน") : ""}</div>
 <h2>${esc(w.title)}</h2>
 ${exam && open ? "<p>ปิดคำใบ้และเฉลยของข้อที่เลือกจนจบการสอบ</p>" : ""}
 <div class="actions">${w.tasks.map((k, i) => `<button class="soft" data-do="solve:${k}">${i + 1}. ${esc(task(k).title)}</button>`).join("")}</div>
 ${staff ? "<p>กดคะแนนเพื่อดูโค้ดและการทำงานรายบรรทัดของครั้งที่ได้คะแนนดีที่สุด เปรียบเทียบเวลาโดยประมาณกับเฉลยหลัก</p>" : ""}
 ${staff && w.results.length ? `<label>ดูผลการวิเคราะห์<select class="cost-filter"><option value="all">ทุกคน (${w.results.length})</option><option value="slow">โตเร็วกว่าเป้าหมาย (${flagged.length})</option><option value="unknown">ต้องตรวจเพิ่ม (${uncertain.length})</option></select></label>` : ""}
 ${table(
   [
     "ชื่อ",
     ...w.tasks.map((k, i) => "ข้อ " + (i + 1)),
     "รวม / " + w.tasks.length * 100,
   ],
   w.results.map(
     (r) =>
       `<tr data-slow="${flagged.includes(r)}" data-unknown="${uncertain.includes(r)}"><th>${esc(r.name)}</th>${r.cells.map((c) => `<td>${!c ? "–" : staff ? btn("code", c.attempt, c.score) + "<br><small>" + summary(c.efficiency) + "</small>" : c.score}</td>`).join("")}<td><b>${r.score}</b></td></tr>`,
   ),
 )}
 </section>`;
  }
  function render(d) {
    if (!root.isConnected) return;
    selected = d.room;
    const staff = d.role !== "student",
      r = d.rooms.find((x) => x.id === selected);
    root.innerHTML = `<div class="line"><div><strong>Classroom · ${roles[d.role]}</strong><h1>ห้องเรียนของฉัน</h1></div>${btn("refresh", 0, "อัปเดตผล")}</div>
 ${
   d.users
     ? `<details class="card" id="users"><summary>จัดการสิทธิ์ · ${d.users.length} บัญชี · ${d.rooms.length} ห้อง · ส่งตรวจ ${d.submissions} ครั้ง</summary>
 ${table(
   ["ชื่อผู้ใช้", "สิทธิ์", "จัดการ"],
   d.users.map(
     (u) =>
       `<tr><th>${esc(u.name)}</th><td>${roles[u.role]}</td><td>${u.role === "admin" ? "" : btn("role", u.id, u.role === "teacher" ? "เปลี่ยนเป็นนักเรียน" : "ตั้งเป็นครู")}</td></tr>`,
   ),
 )}</details>`
     : ""
 }
 <section class="card"><div class="line">${r ? `<label>เลือกห้อง<select id="rooms">${d.rooms.map((x) => `<option value="${x.id}" ${x === r ? "selected" : ""}>${esc(x.title)} · ${esc(x.teacher)}</option>`).join("")}</select></label>` : "<p>" + (staff ? "สร้างห้องแรก แล้วส่งรหัสให้นักเรียน" : "ขอรหัสเข้าห้องจากครู หรือเลือกเส้นทางเรียนเพื่อฝึกเอง") + "</p>"}
 <form data-op="${staff ? "create" : "join"}" class="actions"><label>${staff ? "ชื่อห้องใหม่" : "รหัสห้อง"}<input required name="${staff ? "title" : "invite"}" maxlength="80"></label><button class="primary">${staff ? "สร้างห้อง" : "เข้าห้อง"}</button></form></div>
 ${staff && r ? `<div class="actions">รหัสเข้าห้อง <strong>${r.invite}</strong> ${btn("rotate", 0, "เปลี่ยนรหัส")}</div>` : ""}</section>
 ${
   staff && r
     ? `<details class="card"><summary>นักเรียน ${d.students.length} คน · ดูความก้าวหน้า</summary>
 <p>แสดงผลฝึกสะสมทั้งหลักสูตรใน World ที่เลือก รวมการฝึกก่อนเข้าห้อง</p>
 <select id="world" aria-label="เลือก World">${options(world)}</select>
 ${table(
   ["ชื่อ", "ผ่าน / 18", "ส่งตรวจ", "เปิดคำใบ้ (ข้อ)", ""],
   d.students.map(
     (s) =>
       `<tr><th>${esc(s.name)}</th><td>${s.progress.filter((p) => p?.firstAt).length}</td><td>${s.progress.reduce((a, p) => a + (p?.attempts || 0), 0)}</td><td>${s.progress.filter((p) => p?.hints).length}</td><td>${btn("remove", s.id, "นำออก")}</td></tr>`,
   ),
 )}</details>
 <details class="card"><summary>มอบหมายงานหรือจัดสอบฝึกซ้อม</summary><form data-op="assign">
 <div class="actions"><label>ชื่องาน<input required name="title" maxlength="80"></label><label>ประเภท<select name="kind"><option value="homework">การบ้าน</option><option value="exam">สอบฝึกซ้อม</option></select></label>
 <label>วันและเวลาปิดรับ<input type="datetime-local" name="ends" required></label></div>
 <label>เลือกโจทย์ 1–18 ข้อ<select id="pick">${options(world)}</select></label><div class="choices"></div>
 <p id="selection" role="status"></p><button class="primary">เริ่มรับงานทันที</button></form></details>`
     : ""
 }
 ${r ? `<h2>งานในห้อง · ${esc(r.title)}</h2><p>${d.work.length ? "นับคะแนนสูงสุดต่อข้อที่ส่งในเวลารับงานหลังเข้าห้อง · ขีดหมายถึงยังไม่มีผลตรวจ" : "ยังไม่มีงานที่มอบหมาย"}</p>${d.work.map((w) => assignment(w, staff, d.now)).join("")}` : ""}`;
    const pick = root.querySelector("#pick");
    if (pick) {
      pick.onchange = () =>
        (root.querySelector(".choices").innerHTML = all
          .filter((p) => Number(p.id.slice(1, 3)) === +pick.value)
          .map(
            (p) =>
              `<label><input type="checkbox" name="tasks" value="${p.id}"> ${p.slot}. ${esc(p.title)}</label>`,
          )
          .join(""));
      const choices = root.querySelector(".choices");
      const count = () => {
        const n = choices.querySelectorAll("input:checked").length;
        root.querySelector("#selection").textContent = n
          ? "เลือก " + n + " ข้อ · คะแนนเต็ม " + n * 100
          : "เลือกอย่างน้อย 1 ข้อเพื่อเริ่มรับงาน";
        root.querySelector("form[data-op=assign] button").disabled = !n;
      };
      const update = pick.onchange;
      pick.onchange = () => {
        if (
          choices.querySelector("input:checked") &&
          !confirm("การเปลี่ยน World จะล้างข้อที่เลือกไว้ ต้องการเปลี่ยนหรือไม่")
        ) {
          pick.value = choices.dataset.world;
          return;
        }
        choices.dataset.world = pick.value;
        update();
        count();
      };
      choices.onchange = count;
      pick.onchange();
    }
  }
  async function change(data, detail) {
    try {
      const next = await request(data);
      if (next.submission) {
        const modal = document.querySelector("dialog"),
          s = next.submission;
        modal.innerHTML = `<button data-do="close" class="close">ปิด</button><h2>${s.score}/100 · ${time(s.at)}</h2><pre>${esc(s.code)}</pre>`;
        if (next.efficiency) {
          const host = document.createElement("div");
          modal.querySelector("pre").replaceWith(host);
          paint(
            host,
            next.efficiency,
            s.code,
            next.efficiency.world,
            esc,
            null,
            true,
          );
          if (!next.efficiency.runs.length)
            host.insertAdjacentHTML(
              "beforeend",
              "<pre>" + esc(s.code) + "</pre>",
            );
        }
        modal.setAttribute("aria-label", "โค้ดที่ส่งตรวจ");
        modal.showModal();
        return;
      }
      const opened = [...root.querySelectorAll("details")].map((el) => el.open);
      const draft = root.querySelector("form[data-op=assign]");
      if (!root.isConnected) return;
      const keep = next.room === selected && data.op !== "assign";
      render(next);
      if (keep) {
        root
          .querySelectorAll("details")
          .forEach((el, i) => (el.open = Boolean(opened[i])));
        if (draft && root.querySelector("#pick")) {
          for (const selector of [
            "[name=title]",
            "[name=kind]",
            "[name=ends]",
            "#pick",
          ]) {
            root.querySelector("form[data-op=assign] " + selector).value =
              draft.querySelector(selector).value;
          }
          root.querySelector("#pick").onchange();
          const chosen = new Set(new FormData(draft).getAll("tasks"));
          for (const box of root.querySelectorAll(".choices input"))
            box.checked = chosen.has(box.value);
          root.querySelector(".choices").onchange();
        }
      }
      if (detail && root.querySelector(detail))
        root.querySelector(detail).open = true;
    } catch (e) {
      notify(e.message);
    }
  }
  root.onchange = (e) => {
    if (e.target.matches(".cost-filter")) {
      const mode = e.target.value;
      for (const tr of e.target
        .closest("section")
        .querySelectorAll("tbody tr")) {
        tr.hidden = mode !== "all" && tr.dataset[mode] !== "true";
      }
    }
    if (e.target.id === "rooms") change({ room: +e.target.value });
    if (e.target.id === "world") {
      world = +e.target.value;
      change({}, "details:has(#world)");
    }
  };
  root.onsubmit = async (e) => {
    e.preventDefault();
    const form = e.target,
      f = new FormData(form),
      op = form.dataset.op;
    const data = { op, ...Object.fromEntries(f) };
    if (op === "assign") {
      data.ends = Date.parse(data.ends);
      data.tasks = f.getAll("tasks");
    }
    e.submitter.disabled = true;
    await change(data);
    e.submitter.disabled = false;
  };
  root.onclick = (e) => {
    const b = e.target.closest("button[data-op]");
    if (!b) return;
    const op = b.dataset.op,
      id = +b.dataset.id;
    if (
      ["role", "rotate", "close", "remove"].includes(op) &&
      !confirm("ยืนยันการดำเนินการ “" + b.textContent + "” หรือไม่")
    )
      return;
    change(
      {
        op,
        user: id,
        work: id,
        attempt: id,
        role: b.textContent === "ตั้งเป็นครู" ? "teacher" : "student",
      },
      op === "role" ? "#users" : null,
    );
  };
  try {
    render(await request({}));
  } catch (e) {
    selected = undefined;
    render(await request({}));
  }
}
