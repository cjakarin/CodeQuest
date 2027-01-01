// World 01 uses a small arithmetic tree, never executes student code in the browser.
const labels = ["ชวนคิด", "สังเกตข้อมูล", "เลือกวิธี", "รหัสจำลองและภาพ", "เฉลย C++17"];
const labs = {
  z011: [
    ["รหัสตู้", "รหัสกุญแจ"],
    "6 2",
    [],
    ["b", "a"],
    "ลองสลับการพิมพ์ให้กุญแจออกก่อนรหัสตู้",
  ],
  z012: [
    ["จำนวนชุด", "ชิ้นต่อชุด", "ชิ้นแถมรวม"],
    "3 4 2",
    [
      ["packed", ["*", "a", "b"]],
      ["total", ["+", "packed", "c"]],
    ],
    ["total"],
    "เพิ่มจำนวนชุดทีละหนึ่ง แล้วดูว่าของแถมถูกบวกกี่ครั้ง",
  ],
  z013: [
    ["เงินตั้งต้น", "จำนวนชิ้น", "ราคาต่อชิ้น"],
    "10 3 4",
    [
      ["cost", ["*", "b", "c"]],
      ["left", ["-", "a", "cost"]],
    ],
    ["cost", "left"],
    "ลองทำให้เงินเหลือเป็นศูนย์ แล้วลองให้ติดลบ",
  ],
};
export function frames(flow, values) {
  const vars = {},
    out = [],
    list = [];
  const push = (line, tip, focus = "") =>
    list.push({ line, tip, focus, vars: { ...vars }, out: out.join(" ") });
  function calc(e) {
    if (typeof e === "number") return e;
    if (typeof e === "string") return vars[e];
    const [op, l, r] = e,
      x = calc(l),
      y = calc(r);
    return op === "+" ? x + y : op === "-" ? x - y : x * y;
  }
  function formula(e, numeric = false) {
    if (!Array.isArray(e)) return String(numeric ? calc(e) : e);
    return (
      "(" +
      formula(e[1], numeric) +
      " " +
      e[0] +
      " " +
      formula(e[2], numeric) +
      ")"
    );
  }
  push("เริ่มโปรแกรม", "กดถัดไปเพื่อรับค่าจากซ้ายไปขวา");
  values.forEach((v, i) => {
    const k = "abcdef"[i];
    vars[k] = v;
    push("cin >> " + k + ";", flow.labels[i] + " เก็บใน " + k + " ได้ " + v, k);
  });
  for (const [k, e] of flow.steps) {
    vars[k] = calc(e);
    push(
      "long long " + k + " = " + formula(e) + ";",
      formula(e, true) + " = " + vars[k],
      k,
    );
  }
  flow.out.forEach((e, i) => {
    out.push(calc(e));
    push(
      "cout << " + (i ? "' ' << " : "") + formula(e) + ";",
      (i ? "เว้นวรรค แล้ว" : "") + "พิมพ์ " + formula(e, true) + " ได้ " + calc(e),
      "out",
    );
  });
  return list;
}
export function lab(root, id, flow, sample) {
  const [names, initial, steps, out, tip] = labs[id] || [
    flow?.labels,
    sample,
    flow?.steps,
    flow?.out,
    "เปลี่ยนข้อมูลแล้วลองทายคำตอบก่อนเปิดดูทีละขั้น",
  ];
  const model = { labels: names, steps, out };
  root.innerHTML = `<section class="io-lab"><div class="line"><strong>ห้องทดลอง C++</strong><small>แบบจำลอง</small></div><p>${tip}</p>
 <div class="io-inputs">${names.map((n, i) => `<label>${"abcdef"[i]} · ${n}<input type="number" min="1" max="100" step="1" value="${initial.split(" ")[i]}"></label>`).join("")}</div>
 <div class="io-frame" aria-live="polite"></div><div class="actions"><button type="button">ย้อน</button><button type="button" class="primary">ถัดไป</button><button type="button" class="soft">สุ่มค่า</button><button type="button">เริ่มใหม่</button></div></section>`;
  const fields = [...root.querySelectorAll("input")],
    box = root.querySelector(".io-frame"),
    [back, next, random, reset] = root.querySelectorAll("button");
  let index = 0;
  function draw() {
    const values = fields.map((f) => f.valueAsNumber);
    if (!values.every((v) => Number.isInteger(v) && v >= 1 && v <= 100)) {
      box.textContent = "ใส่จำนวนเต็ม 1 ถึง 100 ให้ครบทุกช่อง";
      back.disabled = next.disabled = true;
      return;
    }
    const steps = frames(model, values),
      s = steps[index];
    back.disabled = index === 0;
    next.disabled = index === steps.length - 1;
    const names = [...Object.keys(steps.at(-1).vars)];
    box.innerHTML = `<small>ขั้น ${index} / ${steps.length - 1}</small><pre></pre><div class="io-vars">${names.map((k) => `<span class="${s.focus === k ? "hit" : ""}"><small>${k}</small><b>${s.vars[k] ?? "–"}</b></span>`).join("")}</div>
  <div class="io-out ${s.focus === "out" ? "hit" : ""}">ผลลัพธ์ <code>${s.out || "–"}</code></div><p>${s.tip}</p>`;
    box.querySelector("pre").textContent = s.line;
  }
  fields.forEach(
    (f) =>
      (f.oninput = () => {
        index = 0;
        draw();
      }),
  );
  back.onclick = () => {
    index--;
    draw();
  };
  next.onclick = () => {
    index++;
    draw();
  };
  random.onclick = () => {
    fields.forEach((f) => (f.value = 1 + Math.floor(Math.random() * 10)));
    index = 0;
    draw();
  };
  reset.onclick = () => {
    fields.forEach((f, i) => (f.value = initial.split(" ")[i]));
    index = 0;
    draw();
  };
  draw();
}
export function report(m, button, problems) {
  const w = m.world;
  problems.sort((a, b) => a.slot - b.slot);
  const boss = problems.find((p) => p.slot === 18);
  const due = m.due;
  const next = m.next,
    name = next?.startsWith("open")
      ? "เรียนและทายผล"
      : next?.startsWith("review")
        ? "ทบทวนวันนี้"
        : next
          ? "ฝึกข้อ " + Number(next.slice(-2))
          : w === 30
            ? "ทบทวนบทสุดท้าย"
            : "ไป World " + String(w + 1).padStart(2, "0");
  const rows = m.rows;
  const count = Object.values(rows).reduce((n, v) => n + v.attempts, 0);
  const wins = m.skills.reduce((n, v) => n + v.solved, 0);
  const mastered = m.skills.every((k) => k.solved === 6 && k.correct) && m.boss;
  const oldest = Math.min(
    ...Object.values(rows)
      .filter((r) => r.firstAt != null && r.reviewed == null)
      .map((r) => r.firstAt),
  );
  return `<section class="journey"><div class="line"><strong>ความก้าวหน้า ${m.value}%</strong><small>${wins}/18 ข้อ · ส่ง ${count} ครั้ง</small></div>
 <div class="milestones" aria-hidden="true">${problems.map((p) => `<span class="${rows[p.id]?.firstAt != null ? "cleared" : ""}"></span>`).join("")}</div>
<div class="actions">${button(next || (w === 30 ? "open:z303" : "unit:" + (w + 1)), name, "soft")}<small>${due.length ? "ถึงรอบทบทวน " + due.length + " ข้อ" : Number.isFinite(oldest) ? "ทบทวนครั้งถัดไป " + new Date(oldest + 604800000).toLocaleDateString("th-TH") : "เรียนทีละบท หรือเลือกฝึกข้ามบทได้"}</small></div>
 <details class="skills"><summary>ดูผลแยกตามบท</summary><div class="skillset">${m.skills.map((x, i) => `<div><strong>${w > 1 ? x.title : ["อ่านและพิมพ์", "คำนวณจากหน่วย", "แยกขั้นตอน"][i]}</strong><progress aria-label="ความก้าวหน้าบทที่ ${i + 1}" value="${x.value}" max="100"></progress><small>${x.value}% · ผ่าน ${x.solved}/6<br>ทำเอง ${x.solo} · ทายผล ${x.correct ? "✓" : "–"}</small></div>`).join("")}</div>
 </details>
 <details><summary>คะแนนและประวัติรายข้อ</summary><p>คะแนนความก้าวหน้า (Mastery) แต่ละบทได้ 60% จากสัดส่วนข้อที่ผ่าน อีก 20% จากการทายผลถูก และ 20% จากสัดส่วนข้อที่ผ่านโดยไม่เปิดคำใบ้ก่อนผ่านครั้งแรก หรือทำแบบทบทวนถูกหลังผ่านไป 7 วัน คิดค่าเฉลี่ยทั้งสามบทเป็นคะแนนรวม การใช้คำใบ้และการส่งซ้ำไม่หักคะแนนส่งตรวจ</p>
 ${problems
   .map((p) => {
     const r = rows[p.id];
     return `<p>${p.slot}. ${p.title} · ส่ง ${r?.attempts || 0} ครั้ง · เปิดถึงระดับ ${r?.hints || 0} · ${r?.firstAt ? (r.independent ? "ผ่านเอง" : "ผ่านพร้อมตัวช่วย") : "กำลังฝึก"} ${r?.reviewed ? "✓ ทบทวนแล้ว" : due.includes(p.id) ? button("review:" + p.id, "ทบทวน", "soft") : ""}</p>`;
   })
   .join("")}</details></section>
 <section class="finale"><canvas data-art="chest" aria-hidden="true"></canvas><div><small>World Boss · ข้อ 18</small><h3>${boss.title}</h3><p>${mastered ? "จบ World " + String(w).padStart(2, "0") + " แล้ว · ผ่านทุกข้อและทายผลถูกครบทั้งสามบท" : m.boss ? "ชนะบอสแล้ว · เก็บบทที่เหลือให้ครบ" : w > 1 ? boss.goal.split("\n").at(-1) : "ขายบัตรหนึ่งรอบ รายงานที่นั่ง รายรับ และเงินสุทธิให้ครบ"}</p></div>${button("solve:" + boss.id, m.boss ? "เล่นอีกครั้ง" : "ท้าบอส", "soft")}</section>`;
}
export function diagnoseFirst(p, code, input, actual) {
  const parts = input.trim().split(/\s+/);
  if (
    parts.length !== p.size ||
    !parts.every((s) => /^\d+$/.test(s) && +s >= 1 && +s <= 100)
  )
    return "ตรวจข้อมูลทดลองอีกครั้ง ต้องมี " + p.size + " จำนวน ในช่วง 1 ถึง 100";
  if (!actual.trim()) return "ไม่มีผลลัพธ์ ลองดูว่ามี cout ก่อนจบ main หรือยัง";
  if (/[^\s0-9-]/.test(actual))
    return "คำตอบต้องเป็นตัวเลข ลองเอาข้อความกำกับหลัง cout ออก";
  if (input.trim() !== p.sample.trim()) return "";
  const got = actual.trim().split(/\s+/),
    want = p.answer.split(" ");
  if (got.length !== want.length)
    return (
      "ต้องพิมพ์ " +
      want.length +
      " ค่า แต่ได้ " +
      got.length +
      " ค่า ตรวจช่องว่างระหว่างค่าด้วย"
    );
  const i = want.findIndex((v, i) => v !== got[i]);
  if (i < 0) return "✓ ตรงกับตัวอย่าง ลองส่งตรวจได้เลย";
  if (-Number(got[i]) === Number(want[i]))
    return "ตรวจลำดับตัวตั้งกับตัวลบในคำตอบช่อง " + (i + 1);
  return (
    "ช่อง " +
    (i + 1) +
    " ได้ " +
    got[i] +
    " ควรได้ " +
    want[i] +
    " ลองตรวจ " +
    (p.slot <= 6
      ? "ลำดับตัวแปรหลัง cout"
      : p.slot <= 12
        ? "หน่วยกับวงเล็บ"
        : "ค่าระหว่างทางก่อนพิมพ์")
  );
}
