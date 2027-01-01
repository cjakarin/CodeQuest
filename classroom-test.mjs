import assert from "node:assert/strict";
import { DatabaseSync } from "node:sqlite";
import { Server } from "node:http";
import { Readable } from "node:stream";
import { mkdtempSync, readFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { join } from "node:path";

// Exercise the real API with a temporary database and no network listener.
import { execFileSync } from "node:child_process";
process.env.CQ_EDITION = "classroom";
process.env.DB = join(
  mkdtempSync(join(tmpdir(), "cq-class-test-")),
  "school.db",
);
let handle;
Server.prototype.listen = function () {
  handle = this.listeners("request")[0];
};
await import("./server.js");
function client() {
  let cookie = "";
  return async (action, fields = {}, fail = false) => {
    const req = Readable.from([
      JSON.stringify({ action, compact: true, ...fields }),
    ]);
    req.url = "/api";
    req.method = "POST";
    req.headers = {
      host: "localhost",
      cookie,
      "content-type": "application/json",
    };
    let out;
    await handle(req, {
      setHeader(k, v) {
        if (k === "Set-Cookie") {
          cookie = v.split(";")[0];
          assert.match(cookie, /^quest_classroom=/);
        }
      },
      end(v) {
        out = JSON.parse(v);
      },
    });
    if (fail) assert(out.error, action + " should fail");
    else assert(!out.error, out.error);
    return out;
  };
}
const admin = client(),
  teacher = client(),
  other = client(),
  student = client();
const password = "test-pass";
for (const c of [admin, teacher, other, student])
  assert((await c("state")).setup);
await admin("solution", { id: "z01p01" }, true);
await admin("register", { name: "admin", password }, true);
const generate = () =>
  execFileSync(process.execPath, ["setup.mjs"], { encoding: "utf8" })
    .trim()
    .split("\n")
    .pop();
const old = generate(),
  setup = generate();
await admin("register", { name: "admin", password, setup: old }, true);
assert.equal(
  (await admin("register", { name: "admin", password, setup })).role,
  "admin",
);
await teacher("register", { name: "teacher", password, setup }, true);
for (const [c, name] of [
  [teacher, "teacher"],
  [other, "other"],
]) {
  const t = await c("register", { name, password, role: "admin" });
  assert.equal(t.role, "student");
  await c("school", { op: "role", user: t.uid, role: "teacher" }, true);
  await admin("school", { op: "role", user: t.uid, role: "teacher" });
}
const s = await student("register", { name: "learner", password });
const d = await teacher("school", { op: "create", title: "A" });
const room = d.room;
await other("school", { room }, true);
await student("school", { op: "create", title: "B" }, true);
const joined = await student("school", {
  op: "join",
  invite: d.rooms[0].invite,
});
assert(!joined.rooms[0].invite && !joined.users && !joined.students);
const id = "z01p01",
  assignment = {
    op: "assign",
    room,
    title: "A1",
    tasks: [id],
    kind: "exam",
    ends: Date.now() + 60000,
  };
await student("school", assignment, true);
await teacher("school", { ...assignment, tasks: [id, id] }, true);
const w = (await teacher("school", assignment)).work[0];
for (const action of ["hint", "review", "solution", "replay"])
  await student(action, { id }, true);
const db = new DatabaseSync(process.env.DB);
const add = db.prepare("insert into history values(?,?,?,?,?)");
const key = Object.hasOwn(JSON.parse(readFileSync("first-previous.json")), id)
  ? "r3/" + id
  : id;
for (const [at, score] of [
  [w.starts - 1, 100],
  [w.starts, 80],
  [w.starts, 20],
  [w.ends, 100],
])
  add.run(s.uid, key, at, score, "sample");
const res = (await teacher("school", { room })).work[0].results[0];
assert.equal(res.score, 80);
const read = { room, op: "code", attempt: res.cells[0].attempt };
assert.equal((await teacher("school", read)).submission.code, "sample");
await student("school", read, true);
await other("school", read, true);
await teacher("school", { ...read, attempt: read.attempt - 1 }, true);
await teacher("school", { room, op: "close", work: w.id });
assert((await student("solution", { id })).code);
await teacher("school", { room, op: "rotate" });
await teacher("school", { room, op: "remove", user: s.uid });
await student("school", { room }, true);
await student("school", { op: "join", invite: d.rooms[0].invite }, true);
await teacher("school", read, true);
await student("logout");
await student("school", {}, true);
assert.equal(
  (await student("login", { name: "learner", password })).uid,
  s.uid,
);
console.log(
  "Classroom registration, roles, membership, deadlines, exam and code access passed",
);
