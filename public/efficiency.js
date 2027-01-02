const number = (x) => Math.round(x).toLocaleString("en-US");
const growth = {
  1: (n) => 1,
  "log n": (n) => Math.log2(n),
  n: (n) => n,
  "n log n": (n) => n * Math.log2(n),
  "n²": (n) => n * n,
  "n² log n": (n) => n * n * Math.log2(n),
  "n³": (n) => n ** 3,
};
const label = (t) => (Object.hasOwn(growth, t) ? "O(" + t + ")" : "ยังสรุปไม่ได้");
const level = (c) =>
  c === "reviewed"
    ? "ตรงกับโค้ดที่ตรวจทานแล้ว"
    : c === "estimate"
      ? "ประเมินจากโครงสร้าง · ความมั่นใจปานกลาง"
      : "หลักฐานไม่เพียงพอ";
export function costLabel(e) {
  return `เวลา ${label(e.time)} · พื้นที่ ${label(e.space)}`;
}
export function summary(c) {
  if (!c) return "ไม่มีผลวิเคราะห์";
  return `เวลา ${label(c.time)} · พื้นที่ ${label(c.space)}<br>${level(c.confidence)}<br>เป้าหมาย ${label(c.goal)} · ${c.compare == null ? "ครูตรวจเพิ่ม" : c.compare > 0 ? "ลองลดงานซ้ำ" : c.compare === 0 ? "ระดับเดียวกัน" : "โตช้ากว่าเป้าหมาย"}`;
}
export function reference(ref, report, esc) {
  if (!ref) return "";
  return `<aside class="cost ref"><h3>เปรียบเทียบ Big O กับเฉลย</h3><p>${esc(ref.unit)} · ขอบบนเมื่อขยายขนาดข้อมูล</p>
 <p>${report ? "โค้ดที่ส่งล่าสุด " + label(report.time) + " · " : ""}เฉลยหลัก ${label(ref.times[0])} · อีกวิธี ${label(ref.times[1])}</p>
 <p>${esc(ref.why)}</p><small>พื้นที่เก็บข้อมูลของเฉลยหลัก ${label(ref.space)} รวมข้อมูลนำเข้าที่เก็บไว้ เป้าหมายใช้วิธีหลักเป็นเกณฑ์ อาจมีวิธีที่เร็วกว่า</small></aside>`;
}
function guide(w, e) {
  if (w <= 6)
    return "ลองไล่จากบรรทัดรับค่าไปถึงบรรทัดพิมพ์ผล ตัวเลขด้านซ้ายบอกว่าโปรแกรมมาถึงบรรทัดนั้นกี่ครั้ง";
  if (w <= 10)
    return "เลือกขนาดข้อมูลสองขนาด แล้วเปรียบเทียบจำนวนครั้งที่บรรทัดในลูปทำงาน บรรทัดตรวจเงื่อนไขอาจทำเพิ่มอีกครั้งตอนจบลูป";
  const modes = new Set(e.loops?.map((loop) => loop[1]));
  if (e.time && modes.has("window"))
    return "ลองแทน i ด้วย 10 แล้วเป็น 20 นับตั้งแต่จุดเริ่มถึงจุดจบของช่วง แม้ตำแหน่งจะเลื่อนไป จำนวนรอบในช่วงยังมีเพดานคงที่";
  if (e.time && modes.has("amortized"))
    return "ลองนับงานของ while รวมทุกครั้งที่เข้าลูปนอก ดูว่าตัวแปรเริ่มใหม่หรือเดินต่อ หรือสมาชิกที่นำออกจะถูกนำออกซ้ำได้อีกไหม";
  if (e.time && modes.has("positive-window"))
    return "ค่าที่บวกแต่ละครั้งเป็นบวกเสมอ ลองใส่ 1 ทุกตำแหน่ง แล้วนับว่าต้องบวกกี่ครั้งจึงเกินเกณฑ์";
  if (e.time && modes.has("alphabet"))
    return "ลองนับจำนวนค่าที่เป็นไปได้ ถ้าต้องเพิ่มขึ้นทุกครั้งหรือหยุดเมื่อเจอค่าซ้ำ จะเดินได้ไกลที่สุดกี่ตำแหน่ง";
  if (w <= 14)
    return "ลองเพิ่ม n แล้วสังเกตบรรทัดที่ทำงานบ่อยที่สุด ลูปซ้อนที่เปลี่ยนจำนวนรอบตามข้อมูลอาจทำงานต่างกันแม้ n เท่ากัน";
  if (w <= 18)
    return "เปรียบเทียบงานที่ทำซ้ำเมื่อข้อมูลใหญ่ขึ้น ลองเก็บผลที่เคยคำนวณไว้แล้วส่งใหม่เพื่อดูความต่าง";
  if (e.reason === "function" && !e.time)
    return "มีฟังก์ชันเพิ่มเติม ลองนับจำนวนครั้งที่เรียกแต่ละฟังก์ชันและงานต่อครั้ง รวมทั้งจำนวนชั้นที่เรียกซ้อนกัน";
  if (!e.time)
    return "ตรวจขอบเขตลูปและการเปลี่ยนค่าที่ใช้หยุดลูป ระบบยังพิสูจน์จำนวนรอบจากโครงสร้างนี้ไม่ได้";
  if (w >= 25 && e.calls?.length)
    return "นับงานที่ซ่อนอยู่ในการเรียก STL ด้วย เช่น find อาจดูครบทุกตัว ส่วน sort ใช้การเปรียบเทียบระดับ n log n";
  if (w >= 25 && w <= 28)
    return "ลองนับการเพิ่มและนำสมาชิกออกตลอดโปรแกรม ถ้าสมาชิกแต่ละตัวเข้าและออกครั้งเดียว งานส่วนนี้รวมโตตาม n";
  if (e.compare > 0)
    return "ลองหาส่วนที่เดินผ่านข้อมูลเดิมหลายครั้ง เก็บผลไว้หรือเปลี่ยนลำดับการคำนวณแล้วเปรียบเทียบอีกครั้ง";
  return "ลองเพิ่ม n เป็นสองเท่า แยกงานที่ทำเรียงกันออกจากงานซ้อนกัน และตรวจว่ากรณีที่ช้าที่สุดเกิดกับข้อมูลแบบไหน";
}
function chart(root, e, old) {
  const range = root.querySelector("input"),
    select = root.querySelector("select"),
    out = root.querySelector("output");
  function draw() {
    const n = +range.value,
      f = growth[e.time] || growth.n,
      g = growth[select.value],
      max = Math.max(f(n), g(n), 1);
    const points = (h) =>
      Array.from({ length: n }, (_, i) =>
        [12 + (296 * i) / (n - 1), 122 - (110 * h(i + 1)) / max].join(","),
      ).join(" ");
    out.innerHTML = `<div>n = ${n} · ${label(e.time || "n")} ≈ ${number(f(n))} · ${label(select.value)} ≈ ${number(g(n))}</div>
 <svg viewBox="0 0 320 140" role="img" aria-label="กราฟเปรียบเทียบจำนวนงานตามสูตร"><path d="M12 12V122H308 M12 67H308" fill="none" stroke="#d5d7df"/><polyline points="${points(f)}" stroke="#503ab6" fill="none" stroke-width="3"/><polyline points="${points(g)}" stroke="#136445" stroke-dasharray="4 4" fill="none" stroke-width="2"/><text x="10" y="136">1</text><text x="308" y="136" text-anchor="end">${n}</text></svg>`;
  }
  select.value =
    growth[old?.time] && old.time !== e.time
      ? old.time
      : e.time === "n²"
        ? "n"
        : "n²";
  range.oninput = select.onchange = draw;
  draw();
}
export function paint(root, e, code, w, esc, old = null) {
  const runs = e.runs,
    loops = new Set(e.loops.map((l) => l[0]));
  const title =
    w < 7
      ? "ไล่โปรแกรมทีละบรรทัด"
      : w < 11
        ? "ลูปทำงานกี่ครั้ง"
        : w < 15
          ? "สำรวจงานในลูปซ้อน"
          : w < 19
            ? "เปรียบเทียบจำนวนงาน"
            : "ประสิทธิภาพของโค้ด";
  root.innerHTML = `<section class="cost"><h3>Big O · ${title}</h3>
 <p><strong>${costLabel(e)}</strong><br>${level(e.confidence)} · ${esc(e.unit)}</p>
 <small>${!e.time ? "ระบบยังระบุ Big O จากโครงสร้างนี้ไม่ได้ ดูจำนวนครั้งที่แต่ละบรรทัดทำงานด้านล่าง" : w<=6?"O(1) หมายถึงจำนวนขั้นตอนมีขอบเขตคงที่เมื่อจำนวนช่องและช่วงค่าที่รับถูกกำหนดไว้": "เวลาและพื้นที่บอกว่างานและข้อมูลที่ต้องเก็บโตอย่างไรเมื่อ n เพิ่มขึ้น เป็นค่าประเมินกรณีเลวร้าย"}</small>
 <p>${esc(guide(w, e))}</p>
 ${e.calls.length ? `<p>พบการเรียก ${esc(e.calls.join(", "))}</p>` : ""}
 ${
   runs.length
     ? `<label>ชุดทดลอง <select class="probe">${runs.map((r, i) => `<option value="${i}">${i ? "n = " + r.n : "ตัวอย่างโจทย์"}</option>`).join("")}</select></label><div class="measured" aria-live="polite"></div>
 <details open><summary>จำนวนครั้ง · เลขบรรทัด · โค้ดที่ส่ง</summary><pre class="heat"></pre></details>
 <small>gcov นับการเข้าถึงบรรทัด บางบรรทัดมีหลายคำสั่งหรือไม่ถูกนับ สีเข้มคือบรรทัดที่ทำงานบ่อย เครื่องหมาย ↻ คือลูปที่ Clang พบ ยอดรวมไม่ใช่เวลาและไม่รวมงานภายในไลบรารี</small>
 ${runs.length > 1 ? '<details><summary>เปรียบเทียบทุกขนาดที่ทดลอง</summary><div class="measures"></div><small>ข้อมูลทดลองสร้างแยกจากชุดตรวจ หนึ่งตัวอย่างต่อขนาด ไม่ยืนยันกรณีเลวร้ายที่สุด</small></details>' : ""}`
     : "<p>รอบนี้วัดจำนวนครั้งไม่ได้ ลองตรวจว่าโปรแกรมทำงานจบและส่งใหม่</p>"
 }
 ${e.limit > 1 && runs.length < 5 && runs.length ? "<p>ข้อมูลบางขนาดวัดไม่สำเร็จ</p>" : ""}
 ${
   e.limit > 1
     ? `<details class="growth"><summary>ลองปรับขนาดข้อมูล</summary><p>เส้นทึบ ${label(e.time || "n")} ${e.time ? "" : "(ตัวอย่าง)"} · เส้นประ <select aria-label="สูตรเปรียบเทียบ">${Object.keys(
         growth,
       )
         .map((t) => `<option value="${t}">${label(t)}</option>`)
         .join(
           "",
         )}</select></p><input type="range" min="2" max="1000" value="${e.limit}" aria-label="ขนาดข้อมูลจำลอง"><output></output><small>แบบจำลองใช้ log ฐาน 2 ตัดค่าคงที่ออก ขนาดเกิน ${e.limit} ใช้เพื่อศึกษาเท่านั้น</small></details>`
     : ""
 }
 <small>ผลวิเคราะห์ไม่มีผลต่อคะแนนหรือ Mastery</small></section>`;
  if (runs.length) {
    const picker = root.querySelector(".probe");
    function update() {
      const i = +picker.value,
        r = runs[i],
        prev = old?.runs[i],
        max = Math.max(...Object.values(r.hits));
      root.querySelector(".measured").textContent =
        "รวม " +
        number(r.total) +
        " ครั้ง" +
        (prev
          ? " · ครั้งก่อน " +
            number(prev.total) +
            (" · " + label(old.time))
          : "");
      root.querySelector(".heat").innerHTML = code
        .split("\n")
        .map((line, k) => {
          const no = k + 1,
            count = r.hits[no];
          return `<span class="${count === max && max ? "hot" : count > max / 2 ? "warm" : ""}">${String(count ?? "–").padStart(7)}  ${loops.has(no) ? "↻" : " "}${String(no).padStart(3)}  ${esc(line)}</span>`;
        })
        .join("");
    }
    picker.onchange = update;
    update();
    if (runs.length > 1) {
      const peak = Math.max(1, ...runs.map((r) => r.total));
      root.querySelector(".measures").innerHTML = runs
        .map(
          (r, i) =>
            `<div>${i ? "n = " + r.n : "ตัวอย่าง"}<progress max="${peak}" value="${r.total}" aria-label="ยอดรวม" aria-valuetext="${number(r.total)} ครั้ง"></progress>${number(r.total)}</div>`,
        )
        .join("");
    }
  }
  const graph = root.querySelector(".growth");
  if (graph) chart(graph, e, old);
}
