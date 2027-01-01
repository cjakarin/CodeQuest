import assert from "node:assert/strict";
import { readFileSync as read } from "node:fs";
import { spawn } from "node:child_process";
import { once } from "node:events";
const host = process.env.CHECK_PORT || 3152;
const child = process.env.CHECK_PORT
  ? null
  : spawn(process.execPath, ["server.js"], {
      env: { ...process.env, PORT: host, DB: ":memory:" },
      stdio: ["ignore", "pipe", "inherit"],
    });
let cookie = "";
async function api(action, data = {}) {
  const res = await fetch("http://127.0.0.1:" + host + "/api", {
    method: "POST",
    headers: { "Content-Type": "application/json", cookie },
    body: JSON.stringify({ action, compact: action !== "state", ...data }),
  });
  if (res.headers.has("set-cookie"))
    cookie = res.headers.get("set-cookie").split(";")[0];
  const obj = await res.json();
  assert.equal(res.status, 200, JSON.stringify(obj.error));
  return obj;
}
try {
  if (child) await once(child.stdout, "data");
  const { tasks } = await api("state");
  assert.equal(tasks.length, 123);
  for(let level=1;level<=4;level++){
    const {result}=await api("hint",{id:"z01p01",level});
    assert.equal(result.items.length,level);
    assert.equal(!!result.flow,level===4);
  }
  const account = { name: "check" + Date.now(), password: "local-check" };
  const draft = { id: "z01p01", code: "// guest draft" };
  await api("save", draft);
  const registered = await api("register", account);
  assert.equal(
    registered.progress.find((p) => p.task === draft.id).code,
    draft.code,
  );
  for (const t of tasks) {
    assert.equal(t.problems.length, t.legacy ? 2 : 6);
    let ok = false;
    for (let choice = 0; choice < 3; choice++)
      if ((await api("quiz", { id: t.id, choice })).result.ok) ok = true;
    assert(ok);
    assert.equal(t.slideCount, t.id === "z271" ? 15 : t.legacy ? 5 : t.world === 1 ? 12 : 14);
    for (const ext of [
      ".pdf",
      ...Array.from({ length: t.slideCount }, (_, i) => "-" + (i + 1) + ".png"),
    ])
      assert(
        (await fetch("http://127.0.0.1:" + host + "/slides/" + t.id + ext)).ok,
      );
    if(t.world>1&&!t.legacy){
      const lab=await api("lab",{id:t.id});
      assert.equal(lab.trials.length,4);
      for(const x of lab.trials)assert(x.lines.every(l=>lab.code.split("\n")[parseInt(l)-1]?.trim()));
      if(["z021","z131","z143","z273","z303"].includes(t.id)){
        const trial=lab.trials[1];
        const live=await api("replay",{id:t.id,input:trial.sample});
        assert.equal(live.answer,trial.answer,t.id);
      }
    }
    for (const p of t.problems) {
      if(p.foundation){
       assert(!p.practice&&!p.hints&&!p.proof&&!p.flow);
       const {result}=await api("hint",{id:p.id,level:4});
       assert.equal(result.items.length,4);
       if(t.world>1)assert.equal(result.preview.answer,p.answer);
      }
      const { code, trials } = await api("solution", { id: p.id });
      assert.equal(trials.length, 3);
      if(["z02p18","z12p18","z23p18","z27p18","z30p18"].includes(p.id)){
       const live=await api("replay",{id:p.id,input:trials[1].sample});
       assert.equal(live.answer,trials[1].answer);
       assert.deepEqual(live.lines,trials[1].lines);
      }
      assert.equal(trials[0].answer, p.answer);
      assert.equal(trials[0].sample, p.sample);
      for (const trial of trials)
        assert(
          trial.lines.every((x) => code.split("\n")[parseInt(x) - 1]?.trim()),
        );
      if (!t.legacy) {
        if(!p.foundation)assert.equal(p.hand,p.answer);else assert(!p.flow&&!p.hints&&!p.proof);
        assert.ok((p.foundation || p.example) && t.coach);
      }
      if (
        [
          "z01p01",
          "z06p15",
          "z14p18",
          "z23p01",
          "z26p18",
          "z27p16",
          "z28p17",
          "z30p18",
        ].includes(p.id) ||
        (p.foundation && (t.world===1 || p.slot===18)) || !process.env.SHORT ||
        ["u01a", "u16b", "u18b", "u21b", "u24b"].includes(p.id)
      ) {
        const { result } = await api("submit", {
          id: p.id,
          code,
          input: p.sample,
        });
        assert.equal(result.score, 100, p.id + JSON.stringify(result));
        console.log(p.id, result.groups);
      }
    }
  }
  const r = await api("run", {
    id: "u01a",
    code: "int main(){return 0;}",
    input: "",
  });
  assert.equal(r.result.output, "");
  const wrong = await api("submit", {
    id: "u01a",
    code: "int main(){}",
    input: "",
  });
  assert.equal(wrong.result.score, 0);
  const guest = await api("logout");
  assert.equal(guest.mastery.value,0);
  assert.equal(guest.progress.length, 0);
  assert.equal(guest.history.length, 0);
  await api("save", { ...draft, code: "// another guest" });
  const second = await api("register", {
    name: account.name + "b",
    password: account.password,
  });
  assert.equal(second.progress.length, 1);
  assert.equal(second.progress[0].code, "// another guest");
  await api("logout");
  const s = await api("login", account);
  assert.equal(s.mastery.rows.z01p01.hints,5);
  assert(s.mastery.boss);
  for(const m of Object.values(s.mastery.worlds))assert(m.boss);
  assert.equal(s.mastery.value,80);
  assert(s.progress.find((x) => x.task === "u01a").score === 100);
  assert.equal(s.progress.find((x) => x.task === draft.id).score, 100);
  assert.equal(s.history.length,40);
  assert(s.history.some((h) => h.task === "z30p18" && h.score === 100));
  console.log(
    "Guest conversion, second account isolation, score and history recovery passed",
  );
} finally {
  child?.kill();
}
