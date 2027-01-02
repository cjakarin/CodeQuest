draw();
const el = (id) => document.getElementById(id);
let step = 0;
function show() {
  const data = [5, 5, 5, 3],
    stack = [];
  let msg = "เริ่มจากกองว่าง ลองรับเลข 5 ตัวแรก";
  for (const n of data.slice(0, step)) {
    if (stack.at(-1) === n) {
      stack.pop();
      msg = "เลข " + n + " ตรงกับยอด ลบทั้งคู่";
    } else {
      msg = "วาง " + n + (stack.length ? " บน " + stack.at(-1) : " ลงในกองว่าง");
      stack.push(n);
    }
  }
  el("sequence").innerHTML = data
    .map(
      (n, i) =>
        '<b class="' +
        (i < step ? "old" : i === step ? "now" : "") +
        '">' +
        n +
        "</b>",
    )
    .join("");
  el("stack").innerHTML =
    stack.map((n) => "<b>" + n + "</b>").join("") || "ว่าง";
  el("msg").textContent = msg + " · ขนาดกอง " + stack.length;
  el("prev").disabled = !step;
  el("next").textContent = step === 4 ? "เริ่มใหม่" : "ขั้นถัดไป";
  el("step").textContent = step + " / 4";
}
el("prev").onclick = () => {
  step--;
  show();
};
el("next").onclick = () => {
  step = (step + 1) % 5;
  show();
};
show();
function select(b) {
  for (const item of b.parentNode.children)
    item.setAttribute("aria-pressed", String(item === b));
}
for (const b of document.querySelectorAll("[data-img]"))
  b.onclick = () => {
    select(b);
    el("screen").src = el("full").href = b.dataset.img;
    el("screen").alt = b.textContent;
  };
function install(school) {
  select(el(school ? "classroom" : "home"));
  el("install").innerHTML =
    (school
      ? "<p>สร้างรหัสตั้ง Admin คนแรก รหัสใช้ได้ครั้งเดียวภายใน 15 นาที</p><pre>docker compose exec web node setup.mjs</pre>"
      : "") +
    "<p>เปิด <code>http://localhost:" +
    (school ? "3032</code> เพื่อตั้งผู้ดูแล" : "3031</code> เพื่อเริ่มฝึก") +
    ' · <a href="https://github.com/cjakarin/CodeQuest/blob/main/' +
    (school ? "CLASSROOM" : "HOME") +
    '.md">คู่มือฉบับเต็ม</a></p>';
}
el("classroom").onclick = () => install(true);
el("home").onclick = () => install(false);
document
  .querySelectorAll(".cols a")
  .forEach((a, i) => (a.onclick = () => install(i === 1)));
install(false);
const showGrowth = () => {
  const n = +el("size").value;
  el("sizeLabel").textContent = n;
  const pairCount = (n * (n - 1)) / 2;
  for (const [key, count] of [
    ["scan", n],
    ["pairs", pairCount],
  ]) {
    el(key).max = Math.max(n, pairCount);
    el(key).value = count;
    el(key === "pairs" ? "pairLabel" : "scanLabel").textContent = count.toLocaleString("en-US");
  }
};
el("size").oninput = showGrowth;
showGrowth();
