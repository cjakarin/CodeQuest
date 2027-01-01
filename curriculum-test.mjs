import assert from "node:assert/strict";
import { DatabaseSync } from "node:sqlite";
import { Server } from "node:http";
import { Readable } from "node:stream";
import { mkdtempSync, readFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { join } from "node:path";

// Exercise the real API with a temporary database and no network listener.
process.env.DB = join(mkdtempSync(join(tmpdir(), "alpha-test-")), "progress.db");
let handle;
Server.prototype.listen = function () { handle = this.listeners("request")[0]; };
await import("./server.js?init");
const db = new DatabaseSync(process.env.DB);
const changed = ["z09p12", "z10p03", "z10p05", "z10p07", "z10p10", "z10p12", "z10p15", "z10p17", "z10p18", "z11p18"];
db.exec(`delete from migrations where name='alpha-r5';
 insert into users(id) values(1);
 insert into session values('aaaa',1,9999999999999);
 insert into progress(uid,task,quiz) values(1,'z103',1)`);
for (const id of [...changed, "z10p01"]) {
  db.prepare("insert into progress(uid,task,score,code) values(1,?,100,'old')").run("r4/"+id);
  db.prepare("insert into foundation(uid,task,hints,attempts,firstAt) values(1,?,5,1,123)").run(id);
}
await import("./server.js?upgrade");
async function api(action, fields={}) {
  const req = Readable.from([JSON.stringify({action,compact:true,...fields})]);
  req.url = "/api";
  req.method = "POST";
  req.headers = {host:"localhost",cookie:"quest_alpha=aaaa","content-type":"application/json"};
  let state;
  await handle(req,{setHeader(){},end(data){state=JSON.parse(data);}});
  assert(!state.error,state.error);
  return state;
}
const state = await api("state");
assert.equal(state.previousProgress.length,10);
assert(state.previousProgress.every(p=>p.code==="old" && p.previous && p.score===100));
assert.deepEqual(state.progress.map(p=>p.task),["z10p01"]);
assert.equal(state.mastery.worlds[10].rows.z10p01.attempts,1);
assert(!state.mastery.worlds[10].skills[2].correct);
for (const id of changed) {
  assert(!state.mastery.worlds[Number(id.slice(1,3))].rows[id]);
  await api("save",{id,code:"new"});
}
const quiz=JSON.parse(readFileSync("course.json")).find(t=>t.id==="z103");
await api("quiz",{id:quiz.id,choice:quiz.correct});
await import("./server.js?restart");
const after=await api("state");
assert(after.mastery.worlds[10].skills[2].correct);
assert.equal(after.previousProgress.length,10);
assert.equal(after.progress.filter(p=>p.code==="new" && p.score===0).length,10);
console.log("10 archived scores, saved code, mastery, quiz and restart passed");
