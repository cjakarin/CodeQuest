// C++ snapshots are serialized as text to preserve signed 64-bit values.
function parse(s) {
  const [line, ...pairs] = s.split("\t");
  return {
    line: +line,
    vars: Object.fromEntries(
      pairs.map((pair) => {
        const i = pair.indexOf("=");
        return [pair.slice(0, i), pair.slice(i + 1)];
      }),
    ),
  };
}
function cells(value) {
  if (!value?.startsWith("[")) return [value];
  let level = 0,
    word = "",
    result = [];
  for (const c of value.slice(1, -1)) {
    if (c === " " && !level) {
      result.push(word);
      word = "";
      continue;
    }
    word += c;
    if (c === "[") level++;
    if (c === "]") level--;
  }
  if (word) result.push(word);
  return result;
}
export function mountReplay(root, p, source, initial, api, esc) {
  const structures = Object.fromEntries(
    Array.from(
      source.matchAll(/\b(stack|queue|deque|list)<[^>]+> (\w+);/g),
      (m) => [m[2], m[1]],
    ),
  );
  const code = source.split("\n");
  root.innerHTML =
    '<div class="viz-top"><strong>ตามรอย C++17 · วิธีที่ 1</strong><span></span></div><div class="traceSrc"></div><div class="viz-controls"><button>ย้อนกลับ</button><button class="primary">เล่น</button><button>ถัดไป</button></div><input type="range" min="0" aria-label="ลำดับคำสั่ง C++"><div class="readout" aria-live="polite"></div><div class="watch"></div><small>ช่องสีเขียวแสดงค่าที่เพิ่งปรากฏหรือเปลี่ยนไป · ดัชนีเริ่มที่ 0 ตาม C++ · … ย่อข้อมูลยาว</small><details><summary>ข้อมูลที่ใช้รัน</summary><pre></pre></details><p role="status"></p>';
  const get = (s) => root.querySelector(s),
    [back, play, next] = root.querySelectorAll("button"),
    range = get("input");
  let data,
    events,
    i,
    timer,
    version = 0;
  function stop() {
    clearInterval(timer);
    timer = null;
    play.textContent = i === events.length - 1 ? "เล่นซ้ำ" : "เล่น";
  }
  function draw() {
    const { line, vars } = events[i],
      prev = events[i - 1]?.vars || {};
    range.value = i;
    back.disabled = i === 0;
    next.disabled = i === events.length - 1;
    get(".viz-top span").textContent = i + 1 + " / " + events.length;
    const start = Math.max(0, line - 3);
    get(".traceSrc").innerHTML = line
      ? code
          .slice(start, start + 5)
          .map(
            (s, j) =>
              '<div class="' +
              (start + j + 1 === line ? "hit" : "") +
              '"><small>' +
              (start + j + 1) +
              "</small>" +
              esc(s) +
              "</div>",
          )
          .join("")
      : events[i].final
        ? '<div class="hit">    Output · ' + esc(data.answer) + "</div>"
        : "";
    const active = code[line - 1]?.trim() || "";
    const changed = Object.keys(vars).filter((k) => vars[k] !== prev[k]);
    get(".readout").textContent = !line
      ? events[i].final
        ? "Output · " + data.answer
        : "หยุดเก็บภาพเมื่อเกิน 900 ขั้นหรือขนาดที่กำหนด โปรแกรมยังคำนวณจนจบ"
      : active.startsWith("return")
        ? "ก่อนคืนค่าจากฟังก์ชัน"
        : active.startsWith("cout")
          ? "ก่อนประเมินนิพจน์ที่ส่งออก"
          : changed.length
            ? "หลังคำสั่ง · " + changed.join(", ")
            : "ผ่านคำสั่งนี้ · ค่าที่แสดงยังเท่าเดิม";
    if (line && p.id?.startsWith("z") && !active.startsWith("return")) {
      const phase = active.startsWith("cin")
        ? "รับข้อมูล"
        : active.startsWith("cout")
          ? "แสดงผล"
          : Object.hasOwn(vars, "answer")
            ? "รวมเป็นคำตอบ"
            : active.includes("pop")
              ? "นำสมาชิกออก"
              : active.includes("push")
                ? "เพิ่มสมาชิก"
                : Object.hasOwn(vars, "i")
                  ? "คำนวณตำแหน่ง " + vars.i
                  : "เตรียมค่า";
      get(".readout").textContent = phase + " · " + get(".readout").textContent;
    }
    get(".watch").innerHTML = Object.keys(vars)
      .sort((a, b) => Number(changed.includes(b)) - Number(changed.includes(a)))
      .map((k) => {
        const kind = structures[k];
        const old = cells(prev[k]),
          arr = cells(vars[k]);
        return (
          "<div><b>" +
          esc(k) +
          (kind ? " · " + kind : "") +
          "</b>" +
          (arr.length
            ? arr
                .map(
                  (v, j) =>
                    '<span class="' +
                    (old[j] !== v ? "updated" : "") +
                    '">' +
                    (vars[k].startsWith("[")
                      ? "<small>" +
                        (kind
                          ? kind === "stack"
                            ? j === arr.length - 1
                              ? "top"
                              : j
                            : j === 0
                              ? "front"
                              : j === arr.length - 1
                                ? "back"
                                : j
                          : j) +
                        "</small>"
                      : "") +
                    esc(v) +
                    "</span>",
                )
                .join("")
            : "∅") +
          "</div>"
        );
      })
      .join("");
    get(".watch").scrollTop = 0;
    if (next.disabled || !timer) stop();
  }
  function load(result, input) {
    data = result;
    events = result.lines.map(parse);
    events.push({
      line: 0,
      final: true,
      vars: events.findLast((x) => x.line)?.vars || {},
    });
    range.max = events.length - 1;
    i = 0;
    get("pre").textContent = input;
    draw();
  }
  back.onclick = () => {
    stop();
    i--;
    draw();
  };
  next.onclick = () => {
    stop();
    i++;
    draw();
  };
  range.oninput = () => {
    stop();
    i = +range.value;
    draw();
  };
  play.onclick = () => {
    if (timer) return stop();
    if (next.disabled) i = 0;
    play.textContent = "หยุด";
    timer = setInterval(() => {
      i++;
      draw();
    }, 1150);
    draw();
  };
  load(initial, p.sample);
  root.addEventListener("simulation", async ({ detail }) => {
    const ticket = ++version;
    stop();
    get("[role=status]").textContent = "กำลังรัน C++ กับข้อมูลใหม่…";
    try {
      const result =
        detail === p.sample
          ? initial
          : await api("replay", { id: p.id, input: detail });
      if (ticket !== version) return;
      stop();
      load(result, detail);
      get("[role=status]").textContent = "";
    } catch (e) {
      if (ticket === version)
        get("[role=status]").textContent = "ยังแสดงการรันครั้งก่อน · " + e.message;
    }
  });
  return () => {
    version++;
    stop();
  };
}
export function mountSlides(root, id, count = 5) {
  const img = root.querySelector("img"),
    [back, next, expand] = root.querySelectorAll("button");
  let i = 1;
  function draw() {
    img.src = "/slides/" + id + "-" + i + ".png";
    img.alt = "สไลด์บทเรียน หน้า " + i;
    root.querySelector("output").textContent = i + " / " + count;
    back.disabled = i === 1;
    next.disabled = i === count;
  }
  if (expand) {
    expand.onclick = () => {
      const big = root.classList.toggle("expanded");
      expand.textContent = big ? "ย่อ" : "ขยาย";
      expand.setAttribute("aria-expanded", String(big));
      if (big) root.focus();
    };
  }
  root.tabIndex = 0;
  root.onkeydown = (e) => {
    if (e.key === "ArrowLeft" || e.key === "ArrowRight") {
      e.preventDefault();
      (e.key === "ArrowLeft" ? back : next).click();
    }
    if (e.key === "Escape" && root.classList.contains("expanded"))
      expand.click();
  };
  back.onclick = () => {
    i--;
    draw();
  };
  next.onclick = () => {
    i++;
    draw();
  };
  draw();
}
