import {paint,reference,costLabel} from "./efficiency.js";
import { report, lab, diagnoseFirst } from "./first.js";
import { coach, diagnose } from "./coach.js";
import { mountReplay, mountSlides } from "./replay.js";
const $ = (s) => document.querySelector(s),
  main = $("main"),
  modal = $("dialog");
const esc = (x) =>
  String(x)
    .replaceAll("&", "&amp;")
    .replaceAll("<", "&lt;")
    .replaceAll(">", "&gt;")
    .replaceAll('"', "&quot;");
const art = (x) => `<canvas aria-hidden="true" data-art="${x}" aria-hidden="true"></canvas>`;
const icon = (x) => `<i aria-hidden="true" data-lucide="${x}" stroke-width="1.5"></i>`;
const button = (act, label, cls = "") =>
  `<button type="button" data-do="${act}" class="${cls}" ${cls === "active" ? 'aria-current="page"' : ""}>${label}</button>`;
let schoolUI;
async function schoolPage(){
  stopPreview?.();stopPreview=null;
  stop?.();stop=null;
  page="school";
  header();
  main.className=page;
  main.innerHTML="<p>กำลังเปิดห้องเรียน…</p>";
  document.title="ห้องเรียน · CodeQuest Alpha";
  refresh();
  await schoolUI.mount({main,api,esc,notify,all:all.filter(p=>p.slot),units:tasks.filter(t=>!t.legacy).map(t=>[t.world,t.unit])});
  window.scrollTo(0,0);
}
let state,
  tasks,
  all,
  world = 1,
  current,
  problem,
  page = "home",
  timer,
  stop,
  dirty = false,
  working = false;
const progress = (p) => state.progress.find((x) => x.task === p.id) || {};
const won = (p) => progress(p).score === 100;
const done = (t) => progress(t).quiz && t.problems.every(won);
const lessons = (w) => tasks.filter((t) => t.world === w);
const count = (w) => lessons(w).filter(done).length;
const num = (n) => String(n).padStart(2, "0");
const worlds = Array.from({ length: 30 }, (_, i) => i + 1);
const activeTasks = () => tasks.filter((t) => !t.legacy);
const mockKey = () =>
  JSON.stringify([
    [2, 4].includes(world) || world >= 7 ? "alpha30-r4" : "alpha30-r2",
    state.uid,
    world,
  ]);
const mock = () => JSON.parse(localStorage.getItem(mockKey()) || "null");
function exam() {
  if (![18, 30].includes(world)) return "";
  const minutes = world === 18 ? 45 : 90;
  const m = mock();
  const ids = [1, 8, 18].map((i) => "z" + world + "p" + num(i));
  const left = m && m.end > Date.now();
  return `<section class="card mock"><strong>ซ้อมจับเวลา · 3 ข้อ / ${minutes} นาที</strong>
 ${m ? `<p><b id="clock"></b> · รอบนี้ ${Object.values(m.points).reduce((a, b) => a + b, 0)}/300</p><div class="actions">${ids.map((id, i) => button("solve:" + id, "ข้อ " + (i + 1) + " · " + (m.points[id] || 0), "soft")).join("")}</div>` : ""}
 ${left ? button("finish", "จบรอบ") : button("begin", m ? "เริ่มรอบใหม่" : "เริ่มจับเวลา", "primary")}</section>`;
}
function tick() {
  const clock = $("#clock");
  if (!clock) return;
  const m = mock();
  if (!m) return;
  const n = Math.ceil((m.end - Date.now()) / 1000);
  if (n <= 0 && $(".mock [data-do=finish]")) {
    $(".mock").outerHTML = exam();
    return tick();
  }
  clock.textContent =
    n > 0 ? num(Math.floor(n / 60)) + ":" + num(n % 60) : "หมดเวลา · ฝึกต่อได้";
}
setInterval(tick, 1000);
async function api(action, data = {}) {
  const r = await fetch("/api", {
    method: "POST",
    headers: { "Content-Type": "application/json" },
    body: JSON.stringify({ action, compact: action !== "state", ...data }),
  });
  const v = await r.json();
  if (!r.ok) throw Error(v.error);
  if (v.progress) state = v;
  else if (v.mastery) state.mastery = v.mastery;
  return v;
}
function notify(x) {
  $("#toast").textContent = x;
  clearTimeout(timer);
  timer = setTimeout(() => ($("#toast").textContent = ""), 4000);
}
function header() {
  $("header").innerHTML =
    `<nav aria-label="เมนูหลัก">${button("home", art("knight") + "Code<span>Quest</span><b>"+(schoolUI?"Classroom":"Home")+"</b>", "logo")}
 <div class="tabs">${[
   ...(schoolUI?[["school","ห้องเรียน"]]:[]),
   ["home", "เส้นทางเรียน"],
   ["bank", "คลังโจทย์"],
   ["lab", "ทดลอง STL"],
   ["history", "ประวัติ"],
 ]
   .map(([a, t]) =>
     button(
       a,
       t,
       page === a ||
         (a === "home" && ["lesson", "editor", "review"].includes(page))
         ? "active"
         : "",
     ),
   )
   .join("")}</div>
 <div class="account"><span class="tally" title="โจทย์ที่ผ่าน">${art("star")} ${all.filter((p) => p.slot && won(p)).length}/540</span> ${button("account", icon("user-round") + esc(state.name || "เข้าสู่ระบบ"), "soft")}</div></nav>`;
}
function refresh() {
  lucide.createIcons({attrs:{"aria-hidden":"true","stroke-width":1.5}});
  draw();
}
const mastery = () => state.mastery.worlds[world];
function home() {
  const list = lessons(world),
    t = list.find((x) => !done(x)) || list[0],
    n = activeTasks().filter(done).length;
  const next = mastery().next;
  const action = next || "open:" + t.id;
  const label = next?.startsWith("review")
    ? "ทบทวนวันนี้"
    : next?.startsWith("solve")
      ? "ฝึกข้อ " + Number(next.slice(-2))
      : !next
        ? "ทบทวนบทเรียน"
        : n || mastery().value
          ? "เรียนต่อ"
          : "เริ่มบทเรียน";
  const targetId = action.split(":")[1];
  const target = all.find(p => p.id === targetId)?.title || tasks.find(x=>x.id===targetId)?.title || t.title;
  const options = worlds
    .map(
      (_, i) =>
        `<option value="${i + 1}" ${i + 1 === world ? "selected" : ""}>${num(i + 1)} · ${esc(lessons(i + 1)[0].unit)}${state.mastery.worlds[i + 1].due.length ? " · ทบทวน" : ""}</option>`,
    )
    .join("");
  return `<section class="hero">${art("scene")}<div class="intro"><small>C++17　/　TOI Zero ถึงค่าย 1</small>
  <h1>${world === 1 && !mastery().value ? "เขียน C++ ครั้งแรก" : "ฝึก C++ · World " + num(world)}</h1>
  <p>${esc(target)}</p><div class="actions">${button(action, label + icon("arrow-right"), "primary")}${world < 4 ? button("unit:4", icon("calculator") + "ฝึกคณิตศาสตร์", "soft") : ""}</div></div></section>
 <div class="layout"><aside class="card"><div class="line"><strong>เส้นทางของฉัน</strong><small>${n} / ${activeTasks().length} บท</small></div>
 <progress aria-label="บทที่ผ่าน" value="${n}" max="${activeTasks().length}"></progress>
 <label class="picker">เลือก World จาก 30 ด่าน<select id="worldPicker">${options}</select></label>
 <div class="worlds">
 ${worlds
   .map((_, i) => {
     const u = lessons(i + 1)[0];
     return (
       (i === 0
         ? "<h4>TOI Zero</h4>"
         : i === 18
           ? "<h4>ค่าย 1</h4>"
           : i === 24
             ? "<h4>STL และสนามซ้อม</h4>"
             : "") +
       button(
         "unit:" + (i + 1),
         `<span class="index">${num(i + 1)}</span>` +
           `<span>${esc(u.unit) + (state.mastery.worlds[i + 1].due.length ? " • ทบทวน" : "")}</span><small>${count(i + 1)}/3</small>`,
         world === i + 1 ? "active" : "",
       )
     );
   })
   .join("")}</div></aside>
 <section class="world"><div class="line"><div><small>World ${num(world)}　/　${world <= 18 ? "TOI Zero" : "ค่าย 1"}</small><h2>${esc(t.unit)}</h2></div><small>3 บท · 18 ข้อ</small></div>
 ${
   report(
     mastery(),
     button,
     list.flatMap((t) => t.problems).sort((a,b)=>a.slot-b.slot),
   ) + exam()
 }
 <div class="path">${list.map((x, i) => button("open:" + x.id, `<span class="tile">${art(done(x) ? "star" : ["slime", "gem", "sword"][i])}</span><span class="grow"><small>บทที่ ${i + 1}　·　${progress(x).quiz ? "✓ ทายถูกแล้ว" : "ทายผลโค้ด"}　·　ผ่าน ${x.problems.filter(won).length}/${x.problems.length} ข้อ</small><strong>${esc(x.title)}</strong></span>${icon(done(x) ? "circle-check" : "chevron-right")}`, "row " + (t === x && !done(x) ? "now" : ""))).join("")}
 </div><div class="note">${icon("lightbulb")}<span>กดปุ่มแนะนำเพื่อฝึกเรียงข้อ 1 ถึง 18 ระบบจะพาไปอ่านบทที่เกี่ยวข้องก่อน หรือเลือกบทเองได้เสมอ</span></div>
 <details class="card ladder"><summary>ฝึกตามระดับความยาก · 18 ข้อ</summary>${list
   .flatMap((t) => t.problems)
   .sort((a, b) => a.slot - b.slot)
   .map(problemBtn)
   .join("")}</details>
 ${world < worlds.length ? button("unit:" + (world + 1), "World ถัดไป " + icon("arrow-right"), "soft") : button("lab", "ลองเล่นกับ STL", "soft")}</section></div>
 <p class="foot">หลักสูตรฝึกอิสระ • คะแนนในเครื่องไม่ใช่ผลสอบหรือคะแนนในระบบ TOI Zero</p>`;
}
function problemBtn(p) {
  return button(
    "solve:" + p.id,
    `<span class="index">${p.slot ? num(p.slot) : icon("code")}</span><span class="grow">${won(p) ? icon("circle-check") : ""}${esc(p.title)}</span><small>${esc(p.rank || "")}</small><span class="score">${progress(p).score || 0}/100</span>`,
    "task" + (won(p) ? " passed" : ""),
  );
}
function problemTabs() {
  return (
    `<span>โจทย์ในบทนี้</span>` +
    current.problems
      .map(
        (p, i) =>
          `<button type="button" data-do="solve:${p.id}" class="tabnum ${p === problem ? "active" : ""}" ${p === problem ? 'aria-current="step"' : ""} title="${esc(p.title)}" aria-label="ข้อ ${p.slot || i + 1} ${esc(p.title)} ${progress(p).score || 0} คะแนน">${num(p.slot || i + 1)}${won(p) ? icon("check") : ""}</button>`,
      )
      .join("")
  );
}
function guidedStart(t) {
  if (!t.warm) return "";
  const {primer, warm} = t;
  const first = t.id.endsWith("1");
  return `<details class="primer" ${first ? "open" : ""}><summary>ลองอ่านโค้ดสั้น ๆ ก่อน</summary>
    <p>${esc(primer.text)}</p>
    ${primer.functions ? "<small>ก่อน main</small><pre>"+esc(primer.functions)+"</pre>" : ""}
    <small>ภายใน main</small><pre>${esc(primer.body)}</pre>
    <details><summary>ดูผลที่ควรได้</summary><pre>${esc(primer.result)}</pre></details></details>
    <div class="coach">${esc(t.coach)}</div>
    <form id="warmup" class="warmup">
      <small>ลองคิดด้วยมือ · ฝึกได้โดยไม่เก็บคะแนน</small>
      <h3>${esc(warm.question)}</h3>
      <pre>${esc(warm.data)}</pre>
      <div class="actions"><input name="value" aria-label="คำตอบแบบฝึกสั้น" inputmode="numeric" placeholder="ใส่ตัวเลข" maxlength="20" required>
        <button type="submit" class="primary">ตรวจคำตอบ</button></div>
      <p role="status"></p>
      <details><summary>ดูวิธีคิด</summary><p>${esc(warm.reason)}</p></details>
    </form>`;
}
function checkWarmup(event) {
  event.preventDefault();
  const form = event.currentTarget;
  const answer = form.elements.value.value.trim().replace(/[๐-๙]/g, d => d.charCodeAt(0)-3664);
  const warm = current.warm;
  const valid = /^-?[0-9]+$/.test(answer);
  const correct = valid && Number(answer) === Number(warm.answer);
  form.querySelector('[role="status"]').textContent = !valid ? "พิมพ์คำตอบเป็นจำนวนเต็มหนึ่งค่า" :
    correct ? "ถูกต้อง · "+warm.reason : "ลองอีกครั้ง · "+warm.clue;
  if (!correct) form.elements.value.select();
}
function nextPractice() {
  const next = all[all.indexOf(problem)+1];
  if (!next || !!next.slot !== !!problem.slot) return button("home","ดูผลการฝึก");
  const owner = tasks.find(t=>t.problems.includes(next));
  if (next.slot && !progress(owner).quiz)
    return button("open:"+owner.id,"เรียนก่อนทำข้อ "+next.slot+" · "+esc(owner.title),"primary");
  return button("solve:"+next.id,"โจทย์ถัดไป","primary");
}
function coachingTip() {
  if (!problem.foundation) return "ลองตรวจคำสั่ง cout";
  if (problem.rank==="หาจุดผิด") return "จดค่าที่คาดไว้ แล้วหาบรรทัดแรกที่เริ่มผิด";
  if (world<=6) return ["", "ตรวจจำนวนช่องและลำดับที่พิมพ์", "ลองใส่วงเล็บแยกยอดที่ต้องคำนวณก่อน", "ตรวจว่าต้องใช้ผลหารหรือเศษ", "ตรวจว่าตัดเศษในขั้นที่โจทย์ระบุ", "ลองใช้ค่าที่อยู่ตรงขอบของแต่ละกรณี", "ลองแยกแต่ละเงื่อนไขแล้วจดผลจริงหรือเท็จ"][world];
  return "จดค่า Y สองรอบแรกก่อน แล้วตรวจว่าพิมพ์เฉพาะคำตอบสุดท้าย หากยังติดให้เปิดคำใบ้ทีละระดับ";
}
function lesson() {
  const t = current;
  return `${button("home", icon("arrow-left") + esc(t.unit))}<h1>${esc(t.title)}</h1><div class="actions shortcuts"><a href="#reading">อ่านบทเรียน</a><a href="#deck">ดูสไลด์</a><a href="#predict">ทายผลโค้ด</a><a href="#practice">ฝึกเขียน</a></div>
 <div class="split"><section class="card"><small id="reading">อ่านแล้วลองทำตาม</small><p>${esc(t.body)}</p>${t.bridge ? `<p><strong>ลองไล่ค่าก่อนทำโจทย์</strong><br>${esc(t.bridge)}</p>` : ""}${t.warm ? guidedStart(t) : '<div class="coach">' + esc(t.coach ?? coach[+t.id.slice(1) - 1]) + "</div>"}
 ${["u01", "z011"].includes(t.id) ? '<label>โปรแกรมแรกของฉัน<textarea id="first" spellcheck="false">#include &lt;iostream&gt;\nusing namespace std;\nint main() {\n  int a, b;\n  cin >> a >> b;\n  cout &lt;&lt; a;\n}</textarea></label><label>ข้อมูลนำเข้า<input id="firstin" value="7 2"></label>' + button("demo", "ลองรันโปรแกรม", "soft") + '<pre id="firstout" role="status">รอผลการทดลอง</pre>' : ""}
 ${t.legacy ? "" : '<div id="lab01"></div>'}
 <section id="deck" class="lesson-deck"><img alt="สไลด์ ${esc(t.title)}"><footer><button type="button">ย้อน</button><output></output><button type="button">ถัดไป</button><button type="button">ขยาย</button><a href="/slides/${t.id}.pdf" target="_blank" rel="noopener">เปิด PDF ↗</a></footer></section></section>
 <section class="card"><h3 id="predict">ทายผลโค้ด ${progress(t).quiz ? "✓" : ""}</h3><pre>${esc(t.snippet)}</pre>${t.legacy ? "" : t.world >= 7 && t.world < 12 ? "<small>อ่าน value ทีละค่า คำนวณ current แล้วจดผลแต่ละรอบบนกระดาษ</small>" : t.world >= 12 && t.world < 25 ? "<small>เริ่มนับข้อมูลจากช่อง 1 และให้ y ทุกช่องเริ่มที่ 0 ใช้ x เก็บข้อมูล หรือ g สำหรับตาราง</small>" : t.world >= 25 ? "<small>long long เก็บจำนวนเต็มขนาดใหญ่ ส่วน vector&lt;long long&gt; เก็บจำนวนเต็มหลายค่า ตัวอย่างนี้ใช้ x เก็บข้อมูล (ใช้ g สำหรับตาราง) และ y เก็บผล เริ่มนับจากช่องที่ 1</small>" : ""}<p class="quiztext">${esc(t.quiz)}</p>
 <div class="actions">${t.choices.map((x, i) => button("quiz:" + i, esc(x), "soft")).join("")}</div><p id="why" role="status"></p>
 <h3 id="practice">ลงมือเขียน C++17</h3>${!t.legacy && world>1 ? "<small>รายการนี้แสดงเฉพาะโจทย์ในบทนี้ จึงมีเลขข้อข้ามกัน กดปุ่มแนะนำหลังผ่านแต่ละข้อเพื่อฝึกเรียงตามความยาก</small>" : ""}${t.problems.map(problemBtn).join("")}
 ${world >= 25 && world <= 28 ? button("lab", icon("boxes") + "ทดลอง STL") : ""}</section></div>`;
}
function latestAnalysis(id) {
  const entry = state.history.find(h => h.task === id && !h.previous && h.attempt);
  return entry ? button("analysis:" + entry.attempt, "ดู Big O ของงานส่งครั้งก่อน", "soft") : "";
}
function taskLabel(id) {
  return /^z\d{2}p\d{2}$/.test(id) ? "World " + id.slice(1,3) + " · ข้อ " + id.slice(-2) : "";
}
function instructions(p) {
  const parts = p.goal.split("\n");
  if (!p.table || parts.length !== 4) return `<p class="quiztext">${esc(p.goal)}</p>`;
  const [story, axis, rule, target] = parts;
  return `<p>${esc(story)}</p><ol class="steps">
    <li><strong>${p.record ? "จด" + esc(p.record) + " ทีละช่อง" : "หา Y ทีละตำแหน่ง"}</strong><p>${esc(axis)}</p><p>${esc(rule)}</p>
    ${p.mini ? `<p class="mini-example"><b>ลองนึกภาพ</b> ${esc(p.mini)}</p>` : ""}</li>
    <li><strong>${p.requested ? "ใช้ Y หา" + esc(p.requested) : "ใช้ Y หาคำตอบ"}</strong><p>${esc(target)}</p></li></ol>`;
}
function walkthrough(p) {
  if (!p.worked && !p.example) return "";
  const table = p.table ? `<table class="sample-trace" aria-label="ค่าตัวอย่างทีละตำแหน่ง">${p.table.map((row, r) =>
    `<tr>${row.map((cell,c) => !c || !r ? `<th scope="${c?"col":"row"}">${esc(cell)}</th>` : `<td>${esc(cell)}</td>`).join("")}</tr>`).join("")}</table>` : "";
  return `<details class="worked" open><summary>ทำไมจึงได้คำตอบนี้</summary>${table}<p class="quiztext">${esc(p.worked || p.example)}</p></details>`;
}
function editor() {
  const p = problem,
    draft = progress(p).code || p.starter;
  return `<div class="editor-nav">${button("open:" + current.id, icon("arrow-left") + "กลับบทเรียน")}<a class="to-code" href="#code">ไปเขียนโค้ด ${icon("arrow-down")}</a></div>${p.foundation && p.slot === 18 ? `<section class="finale"><div><small>World Boss · ${num(world)}</small><h3>${won(p) ? "ผ่านด่านแล้ว" : world === 1 ? "ส่งให้ครบทั้ง 3 ค่า แล้วผ่านทั้งสองกลุ่ม" : "ผ่านทั้งสองกลุ่มเพื่อชนะบอส"}</h3><div>คะแนนสูงสุด ${progress(p).score || 0}/100 · ใช้คำใบ้ได้ทุกระดับ</div></div>${art("chest")}</section>` : ""}<div class="actions problem-tabs">${problemTabs()}</div>
 <div class="split"><section class="card"><small>${taskLabel(p.id) || current.level} · ${p.rank || "ฝึกเขียนโค้ด"}</small><h2>${esc(p.title)}</h2>${instructions(p)}
 <h3>ข้อมูลนำเข้า</h3><p class="quiztext">${esc(p.spec)}</p><h3>ข้อมูลส่งออก</h3><p>${esc(p.output || "พิมพ์จำนวนเต็มคำตอบเพียงค่าเดียว")}</p>
 <div class="sample"><div>ตัวอย่างข้อมูลเข้า<pre>${esc(p.sample)}</pre></div><div>ผลที่ควรได้<pre>${p.answer}</pre></div></div>
 ${p.notation ? `<p class="mini-example"><b>อ่านตัวอย่างจากซ้ายไปขวา</b> ${esc(p.notation)}</p>` : ""}
 ${walkthrough(p)}
 ${p.foundation ? '<div id="steps" class="stephelp"></div>' : `<details><summary>ขอคำใบ้</summary><p>${esc(p.hint)}</p></details>`}
 <small>${esc(p.groups || "")} · 2 วินาที · 256 MiB ต่อเคส · 8 เคสแรก 30 คะแนน อีก ${(p.count || 24) - 8} เคส 70 คะแนน ต้องผ่านครบในแต่ละกลุ่ม</small></section>
 <section class="card"><div class="line"><strong>C++17</strong><small id="save">บันทึกอัตโนมัติ</small></div>
 ${p.foundation && p.slot<=3 ? `<p class="editor-tip">${world===1 ? "พิมพ์ในปีกกาของ main แทนบรรทัดที่เริ่มด้วย // แล้วกดทดลองรัน เปรียบเทียบกับตัวอย่างก่อนส่งตรวจ" : world<=6 ? "โค้ดตั้งต้นอ่านค่าให้แล้ว เขียนส่วนคำนวณและคำสั่ง cout ก่อนปีกกาสุดท้าย" : world<12 ? "ประกาศค่าที่ต้องจำก่อน for ปรับค่าภายในลูป แล้วพิมพ์คำตอบครั้งเดียวหลังลูป" : "อ่านข้อมูลให้แล้ว ลองสร้าง y ทีละช่อง จากนั้นใช้ y หาคำตอบ แล้วพิมพ์ด้วย cout"}</p>` : ""}
 <textarea id="code" aria-label="โค้ด C++" autocapitalize="off" autocorrect="off" spellcheck="false" maxlength="20000">${esc(draft)}</textarea>
 <label>ข้อมูลทดลอง · แก้ค่าเพื่อทดสอบได้<textarea id="input" aria-label="ข้อมูลทดลอง" maxlength="15000">${esc(p.sample)}</textarea></label>
 <div class="actions">${button("run", icon("play") + "ทดลองรัน", "soft")}${button("submit", icon("send") + "ส่งตรวจ", "primary")}</div>
 ${p.foundation ? `<div class="actions"><span id="last-analysis">${latestAnalysis(p.id)}</span><small>กดส่งตรวจเพื่อดู Big O ใต้คะแนน</small></div>` : ""}
 <pre id="result" role="status">${p.rank === "หาจุดผิด" ? "ลองหาจุดที่ทำให้คำตอบผิด แล้วแก้โปรแกรม" : "ทดลองรันเพื่อตรวจคำตอบกับข้อมูลด้านบน"}</pre>
 <div id="outcome"></div>${p.foundation ? "" : button("solution", icon("step-forward") + "ดูเฉลยทีละขั้น", "soft")}</section></div><section id="solution"></section>`;
}
let filters = { text: "", world: "", status: "", page: 0 };
function bank() {
  return `<h1>คลังโจทย์</h1><p>540 ข้อในเส้นทางเรียน · 66 ข้อในคลังเดิม</p>
 <div class="filters card"><label>ค้นหา<input type="search" id="search" placeholder="ชื่อโจทย์ บทเรียน หรือ z19p01" value="${esc(filters.text)}"></label>
 <label>World<select id="scope"><option value="">ทุก World</option>${worlds.map((_, i) => `<option value="${i + 1}">${num(i + 1)} · ${esc(lessons(i + 1)[0].unit)}</option>`).join("")}<option value="31">คลังเดิม</option></select></label>
 <label>ผลการฝึก<select id="status"><option value="">ทั้งหมด</option><option value="new">ยังไม่ผ่าน</option><option value="won">ผ่านแล้ว</option></select></label>
 <button type="button" id="clear">ล้างตัวกรอง</button></div>
 <div class="line"><p id="matches" role="status"></p><div class="actions"><button id="prev">ก่อนหน้า</button><button id="more">ถัดไป</button></div></div>
 <div id="catalog"></div>`;
}
function mountBank() {
  const search = $("#search"),
    scope = $("#scope"),
    status = $("#status");
  scope.value = filters.world;
  status.value = filters.status;
  function show() {
    const term = filters.text.trim().toLowerCase();
    const groups = tasks
      .filter((t) => !filters.world || +filters.world === t.world)
      .map((t) => {
        const title = (t.legacy ? "คลังเดิม · " : "") + t.level + " · " + t.title;
        const items = t.problems.filter(
          (p) =>
            (!filters.status || won(p) === (filters.status === "won")) &&
            [t.unit, title, p.id, taskLabel(p.id), p.title, p.rank]
              .join(" ")
              .toLowerCase()
              .includes(term),
        );
        return { title, items };
      })
      .filter((g) => g.items.length);
    const total = groups.reduce((n, g) => n + g.items.length, 0),
      pages = Math.ceil(groups.length / 3);
    filters.page = Math.max(0, Math.min(pages - 1, filters.page));
    $("#prev").disabled = !filters.page;
    $("#more").disabled = filters.page + 1 >= pages;
    $("#matches").textContent = total
      ? `พบ ${total} ข้อ · หน้า ${filters.page + 1} จาก ${pages}`
      : "ไม่พบโจทย์ ลองเปลี่ยนคำค้นหรือล้างตัวกรอง";
    $("#catalog").innerHTML = groups
      .slice(filters.page * 3, filters.page * 3 + 3)
      .map(
        (g) =>
          `<section class="card bank-group"><h3>${esc(g.title)}</h3>${g.items.map(problemBtn).join("")}</section>`,
      )
      .join("");
    lucide.createIcons({attrs:{"aria-hidden":"true","stroke-width":1.5}});
  }
  search.oninput =
    scope.onchange =
    status.onchange =
      () => {
        filters = {
          text: search.value,
          world: scope.value,
          status: status.value,
          page: 0,
        };
        show();
      };
  $("#clear").onclick = () => {
    search.value = scope.value = status.value = "";
    search.oninput();
    search.focus();
  };
  $("#prev").onclick = () => {
    filters.page--;
    show();
  };
  $("#more").onclick = () => {
    filters.page++;
    show();
  };
  show();
}
function historyPage() {
  return (
    "<h1>ประวัติการส่ง</h1><p>ดูโค้ดและผลวิเคราะห์ Big O จากการส่ง 40 ครั้งล่าสุด</p>" +
    (state.previousProgress?.length
      ? `<details class="card"><summary>คะแนนและโค้ดก่อนปรับหลักสูตร · ${state.previousProgress.length} ข้อ</summary>${state.previousProgress.map((h) => `<details><summary>${esc(h.previous)} · ${h.score}/100</summary><pre>${esc(h.code)}</pre></details>`).join("")}</details>`
      : "") +
    (state.history
      .map(
        (h, i) =>
          `<details class="card"><summary>${esc(h.previous ? "รุ่นก่อน · " + h.previous : [taskLabel(h.task),all.find((p) => p.id === h.task)?.title || h.task].filter(Boolean).join(" · "))} · ${h.score}/100　${new Date(h.at).toLocaleString("th-TH", { dateStyle: "medium", timeStyle: "short" })}</summary><pre>${esc(h.code)}</pre>${h.attempt&&!h.previous?button("analysis:"+h.attempt,"ดู Big O และประสิทธิภาพ","soft"):""}${h.previous ? "" : button("solve:" + h.task, "กลับไปฝึก")}</details>`,
      )
      .join("") ||
      "<p>ยังไม่มีการส่ง ลองเริ่มจากโจทย์แรกได้เลย</p>" +
        button("solve:z01p01", "วิทยุทวนเลข", "primary"))
  );
}
function stlLab() {
  return `${current ? button("open:" + current.id, icon("arrow-left") + "กลับบทเรียน") : ""}<h1>ทดลอง STL</h1>
 <section class="card"><h3>เพิ่มเลขเดียวกัน แล้วดูว่าโครงสร้างไหนนำตัวใดออกก่อน</h3><p>ช่องสีเข้มคือค่าที่จะออกเมื่อกด “นำออกทั้งสาม” ลองเพิ่ม 8 แล้วเปรียบเทียบ stack กับ queue</p>
 <div class="actions stl-tools"><input type="number" value="8" min="0" max="99" id="value" aria-label="จำนวนที่เพิ่ม">${button("push", "เพิ่มทั้งสาม", "primary")}${button("pop", "นำออกทั้งสาม", "soft")}${button("reset", "เริ่มใหม่")}</div><div id="lab" aria-live="polite"></div></section>`;
}
let boxes;
function simulate(a, k) {
  const n = $("#value").valueAsNumber;
  if (
    ["front", "push"].includes(a) &&
    (!Number.isInteger(n) || n < 0 || n > 99)
  )
    return notify("กรอกจำนวนเต็ม 0 ถึง 99");
  if (a === "reset")
    boxes = [
      [3, 7],
      [3, 7],
      [3, 7],
    ];
  if (
    ["push", "front"].includes(a) &&
    boxes.some((x, i) => (!k || +k === i) && x.length >= 12)
  )
    return notify("ทดลองได้สูงสุด 12 ช่อง ลองนำออกก่อน");
  boxes.forEach((arr, i) => {
    if (k && i !== +k) return;
    if (a === "front") arr.unshift(n);
    if (a === "push") arr.push(n);
    if (a === "pop" || a === "tail") {
      if (!arr.length) return;
      if (i === 1 || a === "tail") arr.pop();
      else arr.shift();
    }
  });
  $("#lab").innerHTML = boxes
    .map(
      (
        arr,
        i,
      ) => `<div class="lane"><h3>${["list · สองปลาย", "stack · ซ้ายคือก้นกอง ขวาคือยอด", "queue · จากหัวไปท้าย"][i]}</h3><div class="blocks">${arr.map((x, j) => `<span class="${(i === 1 ? j === arr.length - 1 : j === 0) ? "hot" : ""}">${x}</span>`).join("") || "ว่าง • empty() เป็นจริง"}</div>
 <div class="actions">${i === 0 ? button("front:0", "push_front", "soft") + button("push:0", "push_back", "soft") + button("pop:0", "pop_front") + button("tail:0", "pop_back") : button("push:" + i, "push", "soft") + button("pop:" + i, "pop")}<small>${i === 1 ? "top" : "front"}() = ${arr.length ? arr[i === 1 ? arr.length - 1 : 0] : "อ่านไม่ได้"}</small></div></div>`,
    )
    .join("");
}
const hintTitles = [
  "ชวนคิด",
  "สังเกตข้อมูล",
  "เลือกวิธี",
  "รหัสจำลองและภาพ",
  "เฉลย C++17",
];
let challenge;
function reviewPage() {
  return `${button("home", "กลับไปดูความก้าวหน้า")}<section class="review-task"><small>ทบทวนหลัง 7 วัน · คำนวณเองโดยไม่ดูโค้ด</small><h2>${esc(problem.title)}</h2>${instructions(problem)}<p class="quiztext">${esc(problem.spec)}</p><pre>${esc(challenge)}</pre><label>${esc(problem.output || "พิมพ์จำนวนเต็มคำตอบเพียงค่าเดียว")}<input id="reply" maxlength="128"></label>${button("respond", "ตรวจคำตอบ", "primary")}<p id="feedback" role="status"></p></section>`;
}
let stopPreview;
function hints(data) {
  stopPreview?.();
  stopPreview = null;
  const level = data?.level || 0;
  const past = mastery().rows[problem.id]?.hints || 0;
  $("#steps").innerHTML = `<strong>คำใบ้ ${level}/5</strong>
 <small>เปิดได้โดยไม่เสียคะแนน ถ้าใช้ก่อนผ่าน ให้ทบทวนอีกครั้งเพื่อเก็บคะแนนส่วนทำเอง${past ? " · เคยเปิดถึงระดับ " + past : ""}</small>
 ${(data?.items || []).map((v, i) => `<details ${i === Math.min(3, level - 1) ? "open" : ""}><summary>${i + 1} · ${hintTitles[i]}</summary><p>${esc(v)}</p>${i === 3 ? '<div id="trace01"></div>' : ""}</details>`).join("")}
 ${level < 4 ? button("hint:" + (level + 1), "เปิดระดับ " + (level + 1) + " · " + hintTitles[level], "soft") : button("solution", "5 · เปิดเฉลย C++17", "primary")}
 ${!level && past > 1 ? button(past === 5 ? "solution" : "hint:" + past, "กลับไปที่ระดับ " + past) : ""}`;
  if (data?.preview) {
    const root = $("#trace01");
    root.classList.add("replay", "preview");
    const count = Math.max(...data.preview.lines.map((x) => parseInt(x)));
    stopPreview = mountReplay(
      root,
      problem,
      Array.from(
        { length: count },
        (_, i) => "ขั้นตอนในโปรแกรม บรรทัด " + (i + 1),
      ).join("\n"),
      data.preview,
      api,
      esc,
    );
    root.querySelector("strong").textContent = "การเปลี่ยนค่าจากตัวอย่าง";
  }
  if (data?.flow) lab($("#trace01"), problem.id, data.flow, problem.sample);
}
function render() {
  stopPreview?.();
  stopPreview = null;
  stop?.();
  stop = null;
  header();
  main.className = page;
  main.innerHTML = {
    home,
    lesson,
    editor,
    bank,
    lab: stlLab,
    review: reviewPage,
    history: historyPage,
  }[page]();
  if (page === "editor" && [18, 30].includes(world) && mock())
    main.insertAdjacentHTML("afterbegin", exam());
  tick();
  if (page === "home") {
    const box = $(".worlds"),
      active = $(".worlds .active");
    box.scrollTop = Math.max(0, active.offsetTop - 80);
    $("#worldPicker").onchange = (e) => {
      world = Number(e.target.value);
      render();
      $("#worldPicker").focus({ preventScroll: true });
    };
  }
  if (page === "lesson")
    mountSlides($(".lesson-deck"), current.id, current.slideCount);
  if ($("#lab01")) {
    if (world === 1) lab($("#lab01"), current.id);
    else lessonLab($("#lab01"), current);
  }
  if ($("#warmup")) $("#warmup").onsubmit = checkWarmup;
  if ($("#steps")) hints();
  if (page === "lab") simulate("reset");
  if (page === "bank") mountBank();
  main.focus({preventScroll:true});
  if (page === "editor")
    $("#code").oninput = () => {
      dirty = true;
      $("#save").textContent = "กำลังแก้ไข";
      clearTimeout(delay);
      delay = setTimeout(() => save().catch((e) => notify(e.message)), 600);
    };
  refresh();
  document.title =
    (page === "editor"
      ? problem.title
      : page === "lesson"
        ? current.title
        : page === "home"
          ? "World " + num(world) + " · " + lessons(world)[0].unit
          : main.querySelector("h1,h2")?.textContent || "ฝึก C++17") +
    " · CodeQuest Alpha";
  main.tabIndex = -1;
  main.focus({ preventScroll: true });
  window.scrollTo(0, 0);
}
let delay,
  pending = Promise.resolve();
async function save() {
  clearTimeout(delay);
  if (!dirty) return pending;
  const code = $("#code").value,
    id = problem.id,
    el = $("#save");
  dirty = false;
  pending = pending
    .catch(() => {})
    .then(() => api("save", { id, code }))
    .then(() => {
      const old = state.progress.find((x) => x.task === id);
      if (old) old.code = code;
      else state.progress.push({ task: id, score: 0, quiz: 0, code });
      if (!dirty) el.textContent = "บันทึกแล้ว";
    })
    .catch((e) => {
      dirty = true;
      el.textContent = "บันทึกไม่สำเร็จ";
      throw e;
    });
  return pending;
}
function account(signup = false) {
  modal.innerHTML =
    button("close", "ปิด", "close") +
    (state.name
      ? `<h2>${esc(state.name)}</h2><p>${schoolUI?schoolUI.roles[state.role]+" · Classroom":"Home · คะแนนและโค้ดเก็บในเครื่องนี้"}</p>${button("logout", "ออกจากระบบ", "soft")}`
      : `<h2>${signup ? "สร้างบัญชี" : "เข้าสู่ระบบ"}</h2><p>สมัครจากหน้าที่กำลังฝึกเพื่อเก็บงานผู้เยี่ยมชมไว้กับบัญชีใหม่ การเข้าสู่บัญชีเดิมจะเปิดงานของบัญชีนั้นและไม่รวมงานผู้เยี่ยมชม</p><form><label>ชื่อผู้ใช้ · 3–24 ตัวอักษร<input autocomplete="username" name="name" required minlength="3" maxlength="24"></label><label>รหัสผ่าน · อย่างน้อย 8 ตัวอักษร<input autocomplete="${signup ? "new-password" : "current-password"}" name="password" type="password" required minlength="8" maxlength="128"></label><button class="primary">${signup ? "สมัครสมาชิก" : "เข้าสู่ระบบ"}</button></form>${button(signup ? "account" : "signup", signup ? "มีบัญชีแล้ว" : "สร้างบัญชีใหม่")}<p role="alert"></p>`);
  modal.setAttribute("aria-label", modal.querySelector("h2").textContent);
  if (!modal.open) modal.showModal();
  modal.querySelector("input")?.focus();
  if (modal.querySelector("form"))
    modal.querySelector("form").onsubmit = async (e) => {
      e.preventDefault();
      try {
        await api(
          signup ? "register" : "login",
          Object.fromEntries(new FormData(e.target)),
        );
        modal.close();
        resume();
      } catch (err) {
        $("dialog p[role=alert]").textContent = err.message;
      }
    };
}
function resume() {
  filters = { text: "", world: "", status: "", page: 0 };
  current = null;
  problem = null;
  world = activeTasks().find((t) => !done(t))?.world || 1;
  page = "home";
  render();
}
async function lessonLab(root, t) {
  root.innerHTML =
    '<button type="button" class="soft">เปิดห้องทดลอง C++ ทีละขั้น</button>';
  root.querySelector("button").onclick = async (e) => {
    const b = e.currentTarget;
    b.disabled = true;
    try {
      const data = await api("lab", { id: t.id });
      if (!root.isConnected) return;
      root.innerHTML =
        '<div class="io-lab"><strong>ห้องทดลอง · ' +
        esc(t.title) +
        "</strong><p>" +
        esc(
          t.world <= 6
            ? "รับ a b c แบบจำนวนเต็ม 1 ถึง 100 แล้วหาค่า s"
            : t.problems[0].spec +
                " · ห้องทดลองแสดง Y ทุกช่อง ส่วนคำถามท้ายบทให้เลือกเพียงช่องเดียว",
        ) +
        '</p><div class="workbench"></div><div class="replay"></div></div>';
      stop = workbench(root, t.id, data);
    } catch (err) {
      notify(err.message);
      b.disabled = false;
    }
  };
}
function workbench(root, id, { code, trials }) {
  const form = root.querySelector(".workbench");
  const view = root.querySelector(".replay");
  form.innerHTML =
    "<label>ข้อมูลทดลอง<select>" +
    trials
      .map(
        (x, i) =>
          '<option value="' +
          i +
          '">ชุดที่ ' +
          (i + 1) +
          " · " +
          esc(x.sample.replaceAll("\n", " / ")) +
          "</option>",
      )
      .join("") +
    '</select></label><label>เปลี่ยนค่าแล้วลองทายผล<textarea spellcheck="false" rows="3" maxlength="1024"></textarea></label><button type="button" class="soft">แสดงขั้นตอนจากข้อมูลนี้</button>';
  const input = form.querySelector("textarea"),
    select = form.querySelector("select");
  let release;
  function show() {
    release?.();
    const x = trials[+select.value];
    input.value = x.sample;
    release = mountReplay(view, { id, sample: x.sample }, code, x, api, esc);
  }
  select.onchange = show;
  form.querySelector("button").onclick = () =>
    view.dispatchEvent(
      new CustomEvent("simulation", { detail: input.value.trim() }),
    );
  show();
  return () => release?.();
}
async function solution() {
  const { code, trials, alternative, proof, help,reference:ref,latestCost } = await api("solution", {
    id: problem.id,
  });
  if (help) hints(help);
  $("#solution").innerHTML =
    `<div class="split"><section class="card"><h2>ดูการทำงานทีละขั้น</h2><p>${esc(help?.items[2] || problem.hint)}</p><label>ข้อมูลทดลอง<select id="trial">${trials.map((x, i) => `<option value="${i}">ชุดที่ ${i + 1} · ${esc(x.sample.replaceAll("\n", " / "))}</option>`).join("")}</select></label><div class="replay"></div></section><section class="card"><h3>เฉลย C++17</h3>${problem.foundation ? '<p class="quiztext">'+esc(proof)+'</p><details><summary>ทบทวนตัวอย่างทีละขั้น</summary><p class="quiztext">'+esc(help.items[3])+'</p></details>' : ""}${/\dLL\b/.test(code+(alternative||""))?"<p>ตัวอักษร LL หลังตัวเลข เช่น <code>0LL</code> บอก C++ ว่าตัวเลขนั้นมีชนิด <code>long long</code> ค่ายังคงเป็นศูนย์</p>":""}<pre>${esc(code)}</pre>${alternative ? `<details><summary>เฉลยอีกวิธี</summary><pre>${esc(alternative)}</pre></details>` : ""}${nextPractice()}</section></div>`;
  const comparison=reference(ref,latestCost?{time:latestCost}:null,esc);
  if(comparison)$("#solution").insertAdjacentHTML("afterbegin",comparison);
  if (problem.foundation && world > 1) {
    stop?.();
    const root = $("#solution .card");
    const form = document.createElement("div");
    form.className = "workbench";
    root.querySelector("label").replaceWith(form);
    stop = workbench(root, problem.id, { code, trials });
    $("#solution").scrollIntoView();
    return;
  }
  function show() {
    stop?.();
    let x = trials[+$("#trial").value];
    stop = mountReplay(
      $(".replay"),
      { ...x, id: problem.id },
      code,
      x,
      api,
      esc,
    );
  }
  $("#trial").onchange = show;
  show();
  $("#solution").scrollIntoView();
}
document.addEventListener("click", async (e) => {
  const shortcut = e.target.closest(".shortcuts a,.to-code,.skip");
  if (shortcut) {
    e.preventDefault();
    const target = $(shortcut.hash);
    if (!target.matches("textarea")) target.tabIndex = -1;
    target.focus({ preventScroll: true });
    target.scrollIntoView({ block: "start" });
    return;
  }
  const b = e.target.closest("[data-do]");
  if (!b || working) return;
  const [a, v] = b.dataset.do.split(":");
  working = true;
  try {
    await save();
    if(a==="school"&&schoolUI)return await schoolPage();
    if (["push", "pop", "front", "tail", "reset"].includes(a))
      return simulate(a, v);
    if(a==="analysis"){
      const data=await api("analysis",{attempt:+v});
      if(!data.report)throw Error("ไม่มีผลวิเคราะห์");
      modal.innerHTML=button("close","ปิด","close")+"<div id='cost-history'></div>";
      paint($("#cost-history"),data.report,data.code,data.world,esc);
      modal.setAttribute("aria-label","ผลวิเคราะห์โค้ด");
      modal.showModal();return;
    }
    if (a === "close") return modal.close();
    if (a === "account" || a === "signup") return account(a === "signup");
    if (a === "logout") {
      await api("logout");
      if(schoolUI)return location.reload();
      modal.close();
      return resume();
    }
    if (a === "begin" || a === "finish") {
      const m =
        a === "begin"
          ? { end: Date.now() + (world === 18 ? 45 : 90) * 60000, points: {} }
          : { ...mock(), end: 0 };
      localStorage.setItem(mockKey(), JSON.stringify(m));
      render();
      return;
    }
    if (a === "hint") {
      const { result } = await api("hint", { id: problem.id, level: +v });
      hints(result);
      return;
    }
    if (a === "review") {
      const { result } = await api("review", { id: v });
      challenge = result.input;
      problem = all.find((p) => p.id === v);
      world = Number(v.slice(1, 3));
      page = "review";
      render();
      return;
    }
    if (a === "respond") {
      const { result } = await api("review", {
        id: problem.id,
        response: $("#reply").value,
      });
      $("#feedback").textContent = result.ok
        ? "ถูกต้อง บันทึกผลทบทวนแล้ว"
        : "ยังไม่ตรง ลองตรวจหน่วยและลำดับการพิมพ์อีกครั้ง";
      if (result.ok) b.disabled = true;
      return;
    }
    if (a === "open" || a === "solve") {
      current = tasks.find((t) =>
        a === "open" ? t.id === v : t.problems.some((p) => p.id === v),
      );
      problem = current.problems.find((p) => p.id === v);
      world = current.legacy ? 1 : current.world;
      page = problem ? "editor" : "lesson";
    } else if (a === "unit") {
      world = +v;
      page = "home";
    } else if (a === "demo") {
      const el = $("#firstout");
      el.textContent = "กำลังรัน…";
      const { result } = await api("demo", {
        id: "u01a",
        code: $("#first").value,
        input: $("#firstin").value,
      });
      el.textContent = result.error
        ? diagnose(result.error) + "\n" + result.error
        : result.output || "ยังไม่ได้พิมพ์ผลลัพธ์";
      return;
    } else if (a === "quiz") {
      const { result } = await api("quiz", { id: current.id, choice: +v });
      const tries = Number($("#why").dataset.tries || 0)+1;
      $("#why").dataset.tries = tries;
      $("#why").textContent = result.ok
        ? "ถูกต้อง • " + result.why
        : tries>=2 ? "ลองทำตามแล้วเลือกใหม่ · "+result.why :
          world===1 && !current.legacy ? "ลองไล่ค่าตัวแปรทีละบรรทัด แล้วดูว่า cout พิมพ์ค่าใดก่อน" : current.warm ? (world<=6 ? "แทน a, b, c ตามโค้ด แล้วคิดทีละส่วนในวงเล็บก่อน" : "จด Y ทีละรอบ แล้วดูว่าคำสั่ง cout ถามรอบใด ลองย้อนดูในห้องทดลอง") : "ลองอีกครั้ง ค่อย ๆ ไล่ค่าทีละบรรทัด";
      if (result.ok) {
        b.className = "primary";
        $("#predict").textContent = "ทายผลโค้ด ✓";
        const first = current.problems.find(p=>!won(p));
        if (first && first.slot) $("#why").insertAdjacentHTML("beforeend", "<br>"+button("solve:"+first.id,"ลงมือทำข้อ "+first.slot,"primary"));
      }
      return;
    } else if (a === "solution") return await solution();
    else if (a === "run" || a === "submit") {
      const el = $("#result");
      el.textContent = "กำลังตรวจ C++17…";
      el.dataset.tone = "busy";
      $("#outcome").replaceChildren();
      $(".editor").setAttribute("aria-busy", "true");
      document
        .querySelectorAll('[data-do="run"],[data-do="submit"]')
        .forEach((b) => (b.disabled = true));
      const submitted=$("#code").value;
      const { result: r } = await api(a, {
        id: problem.id,
        code: $("#code").value,
        input: $("#input").value,
      });
      el.textContent = r.groups
        ? `${r.score === 100 ? "ผ่านแล้ว " : ""}${r.score}/100 · กลุ่มแรก ${r.groups[0]}/8 · กลุ่มสอง ${r.groups[1]}/${(problem.count || 24) - 8} ${r.error || ""}`
        : r.error || "ผลลัพธ์\n" + (r.output || "ไม่มีข้อความออกมา");
      if (r.error) el.textContent = diagnose(r.error) + "\n" + el.textContent;
      else if (a === "run" && problem.foundation && world === 1)
        el.textContent +=
          "\n" +
          diagnoseFirst(problem, $("#code").value, $("#input").value, r.output);
      else if (
        a === "run" &&
        $("#input").value.trim() === problem.sample.trim()
      )
        el.textContent +=
          "\n" +
          (r.output.trim() === problem.answer
            ? "✓ ตรงกับตัวอย่าง ลองส่งตรวจได้เลย"
            : "ตัวอย่างควรได้ " + problem.answer + " · " + coachingTip());
      else if (a === "submit" && r.score < 100)
        el.textContent += "\n" + coachingTip();
      el.dataset.tone = r.error
        ? "error"
        : r.groups
          ? r.score === 100
            ? "pass"
            : "retry"
          : $("#input").value.trim() === problem.sample.trim() &&
              r.output?.trim() === problem.answer
            ? "pass"
            : "";
      if (a === "submit" && problem.foundation) {
        const result = mastery().rows[problem.id];
        if (world === 1 && r.score !== 100 && !r.error)
          el.textContent +=
            "\n" +
            (r.groups[0] < 8
              ? "กลุ่มเล็กยังไม่ผ่าน ลองใช้เลขที่ไม่เท่ากัน ตรวจลำดับช่องและจำนวนคำตอบ"
              : "ลองแทนค่าด้วย 100 และ 1 สลับกันเพื่อตรวจกรณีขอบ");
        $("#outcome").innerHTML =
          `<p>ส่ง ${result.attempts} ครั้ง · Mastery ${mastery().value}%</p>${r.score === 100 && problem.slot === 18 ? "<h3>ชนะ World Boss แล้ว</h3>" : ""}${r.score === 100 && mastery().next ? button(mastery().next, mastery().next.startsWith("solve") ? "ฝึกข้อถัดไป" : mastery().next.startsWith("review") ? "ทบทวนวันนี้" : "เรียนต่อ", "primary") : ""} ${button("home", "ดูความก้าวหน้า", "soft")}`;
        if(r.efficiency){
          const host=document.createElement("div");
          $("#outcome").append(host);
          paint(host,r.efficiency,submitted,world,esc,r.previous);
          el.textContent += "\nBig O · " + costLabel(r.efficiency);
          $("#last-analysis").innerHTML = latestAnalysis(problem.id);
        }
        if (!r.efficiency && r.groups)
          el.textContent += "\nBig O · ยังไม่มีรายงาน ตรวจได้อีกครั้งเมื่อจบการสอบหรือเมื่อตัววิเคราะห์พร้อม";
        if (problem.slot === 18) {
          $(".finale h3").textContent = mastery().boss
            ? "ผ่านด่านแล้ว"
            : "ลองตรวจข้อมูลขอบเขตอีกครั้ง";
          $(".finale div div").textContent =
            "คะแนนสูงสุด " + progress(problem).score + "/100";
        }
      }
      if (a === "submit") {
        const m = mock();
        if (m && m.end > Date.now() && [1, 8, 18].includes(problem.slot)) {
          m.points[problem.id] = Math.max(
            m.points[problem.id] || 0,
            r.score || 0,
          );
          localStorage.setItem(mockKey(), JSON.stringify(m));
          if ($(".mock")) $(".mock").outerHTML = exam();
          tick();
        }
        header();
        main.querySelector(".problem-tabs").innerHTML = problemTabs();
        refresh();
      }
      return;
    } else page = a;
    render();
  } catch (err) {
    if (a === "demo") $("#firstout").textContent = err.message;
    notify(err.message);
    if (["run", "submit"].includes(a)) $("#result").textContent = err.message;
  } finally {
    if (["run", "submit"].includes(a)) {
      main.removeAttribute("aria-busy");
      document
        .querySelectorAll('[data-do="run"],[data-do="submit"]')
        .forEach((b) => (b.disabled = false));
      if ($("#result").dataset.tone === "busy")
        $("#result").dataset.tone = "error";
      $("#result").scrollIntoView({ block: "nearest" });
    }
    working = false;
  }
});
api("state")
  .then(async (s) => {
    if(s.edition==="classroom"){
      schoolUI=await import("./classroom-ui.js");
      if(!s.name)return schoolUI.login(main,api,s.setup);
    }
    tasks = s.tasks;
    all = tasks
      .flatMap((t) => t.problems)
      .sort(
        (a, b) => Number(!a.slot) - Number(!b.slot) || a.id.localeCompare(b.id),
      );
    resume();
    if(schoolUI)await schoolPage();
  })
  .catch((e) => notify(e.message));
