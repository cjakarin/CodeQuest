// Run against fresh, isolated release containers only. Never point this at a live school.
import assert from "node:assert/strict";
import { randomUUID } from "node:crypto";
import { execFileSync } from "node:child_process";
import { mkdtempSync, readFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { resolve, join } from "node:path";
const temp = mkdtempSync(join(tmpdir(), "cq-smoke-"));
for (const edition of ["Home", "Classroom"]) {
  const school = edition === "Classroom";
  const label = "CodeQuest-Alpha-" + edition;
  const zip = resolve(process.argv[2] || "..", label + ".zip");
  execFileSync("unzip", ["-q", zip, "-d", temp]);
  const cwd = join(temp, label);
  const project = "cqtest" + randomUUID().replaceAll("-", "");
  const env = {
    ...process.env,
    CLASSROOM_BIND: "127.0.0.1",
    CLASSROOM_PORT: "0",
    ALPHA_PORT: "0",
    CLASSROOM_ORIGIN: "",
  };
  function compose(...args) {
    return execFileSync("docker", ["compose", "-p", project, ...args], {
      cwd,
      env,
      encoding: "utf8",
      maxBuffer: 10_000_000,
    });
  }
  let url;
  function locate() {
    url = "http://" + compose("port", "web", "3030").trim() + "/api";
    assert.match(url, /^http:\/\/127\.0\.0\.1:\d+\/api$/);
  }
  const password = randomUUID();
  async function client(name, setup) {
    let cookie = "";
    async function call(action, data = {}, reject = false) {
      const res = await fetch(url, {
        method: "POST",
        headers: { "content-type": "application/json", cookie },
        body: JSON.stringify({ action, compact: true, ...data }),
      });
      cookie = res.headers.get("set-cookie")?.split(";")[0] || cookie;
      const value = await res.json();
      if (reject) {
        assert(!res.ok && value.error);
        return;
      }
      assert(res.ok, value.error);
      return value;
    }
    assert.equal((await call("state")).edition, edition.toLowerCase());
    const account = { name, password, setup };
    const { uid, role } = await call("register", account);
    return { uid, role, call, login: () => call("login", { name, password }) };
  }
  try {
    compose("up", "-d", "--build", "--wait", "--wait-timeout", "120");
    locate();
    const id = "z01p01",
      code = readFileSync(join(cwd, "quest", id, "solution.cpp"), "utf8");
    let teacher, room;
    if (school) {
      const otp = compose("exec", "-T", "web", "node", "setup.mjs")
        .trim()
        .split("\n")
        .pop();
      const admin = await client("director", otp);
      assert.equal(admin.role, "admin");
      teacher = await client("teacher");
      await admin.call("school", {
        op: "role",
        user: teacher.uid,
        role: "teacher",
      });
      room = await teacher.call("school", { op: "create", title: "Test" });
    }
    const students = [await client("learner1")];
    if (school) {
      students.push(await client("learner2"));
      for (const student of students)
        await student.call("school", {
          op: "join",
          invite: room.rooms[0].invite,
        });
      await teacher.call("school", {
        op: "assign",
        room: room.room,
        kind: "exam",
        title: "Test",
        tasks: [id],
        ends: Date.now() + 300000,
      });
      await students[0].call("solution", { id }, true);
    }
    await Promise.all(
      students.map(async (s) => {
        const { result } = await s.call("submit", { id, code, input: "7" });
        assert.equal(result.score, 100);
        if (school) assert(!result.efficiency);
        else {
          assert(result.efficiency.runs[0].total > 0);
          assert.equal(result.efficiency.time, "1");
        }
      }),
    );
    if (!school) {
      const code =
        "#include <iostream>\nint main(){int n; std::cin>>n; long long count=0;\nfor(int i=0;i<n;++i){\n for(int j=0;j<n;++j){\n count++;\n }\n}std::cout<<count;}";
      const { result } = await students[0].call("submit", {
        id: "z27p01",
        code,
        input: "",
      });
      assert.equal(result.efficiency.time, "n²");
      assert.equal(result.efficiency.runs.at(-1).hits[5], 3600);
      assert.equal(result.score, 0);
      const next = await students[0].call("submit", {
        id: "z27p01",
        code: readFileSync(join(cwd, "quest/z27p01/solution.cpp"), "utf8") + "\n// AST check",
        input: "",
      });
      assert.equal(next.result.previous.time, "n²");
      assert.equal(next.result.efficiency.time, "n");
      assert.equal(next.result.efficiency.confidence, "estimate");
      assert.equal(next.result.score, 100);
      // Correct but cubic prefix recomputation must not inherit the reference bound.
      const sample = execFileSync(
        "python3", ["-c", "from benchmark.students import source; print(source('z24p02')[0])"],
        { encoding: "utf8" },
      );
      const trial = await students[0].call("submit", {
        id: "z24p02", code: sample, input: "",
      });
      assert.equal(trial.result.score, 100);
      assert.equal(trial.result.efficiency.confidence, "estimate");
      assert.equal(trial.result.efficiency.time, "n³");
    }
    compose("stop");
    compose("up", "-d", "--wait", "--wait-timeout", "120");
    locate();
    for (const s of students) {
      const state = await s.login();
      assert(
        state.progress.some(
          (p) => p.task === id && p.score === 100 && p.code === code,
        ),
      );
    }
    if (school) {
      await teacher.login();
      const work = (await teacher.call("school")).work[0];
      assert.deepEqual(
        work.results.map((s) => s.score),
        [100, 100],
      );
      assert.equal(work.results[0].cells[0].efficiency.goal, "1");
      const read = { op: "code", attempt: work.results[0].cells[0].attempt };
      await students[0].call("school", read, true);
      assert.equal((await teacher.call("school", read)).submission.code, code);
      await students[0].call("analysis", { attempt: read.attempt }, true);
      assert((await teacher.call("school", read)).efficiency.runs.length);
      await teacher.call("school", { op: "close", work: work.id });
      assert.equal((await students[0].call("solution", { id })).code, code);
    }
    console.log(
      edition,
      "release install, grader, restart and account recovery passed",
    );
  } catch (error) {
    console.error(compose("logs", "--tail", "30"));
    throw error;
  } finally {
    compose("down", "-v", "--rmi", "local");
  }
}
