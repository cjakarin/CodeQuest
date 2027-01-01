import assert from "node:assert/strict";
import {DatabaseSync} from "node:sqlite";
import {readFileSync} from "node:fs";
import {evaluate,createMastery} from "./mastery.js";
import {frames} from "./public/first.js";
const read=file=>readFileSync(file,"utf8").trim();
const tasks=JSON.parse(read("course.json")).filter(t=>t.world===1);
const ps=tasks.flatMap(t=>t.problems);
assert.equal(ps.length,18);
let cases=0,time=100000000;
const db=new DatabaseSync(":memory:");
db.exec("create table progress(uid,task,quiz)");
const m=createMastery(db,tasks,()=>time);
assert.equal(m.report(1).next,"open:z011");
for(const t of tasks)db.prepare("insert into progress values(1,?,1)").run("r3/"+t.id);
assert.equal(m.report(1).next,"solve:z01p01");
for(const p of ps){
 for(let i=0;i<p.count;i++){
  const file=kind=>read("quest/"+p.id+"/"+kind+"/"+kind+"."+String(i).padStart(3,"0"));
  const values=file("input").split(/\s+/).map(Number);
  assert.equal(values.length,p.size);
  const expected=file("output").replace(/\s+/g," ");
  assert.equal(evaluate(p.flow,values),expected,p.id);
  assert.equal(frames(p.flow,values).at(-1).out,expected,p.id);
  cases++;
 }
 m.record(1,p,30);
 if(p.slot%2===0)m.hint(1,p,1);
 m.record(1,p,100);
 m.hint(1,p,5);
 m.record(1,p,100);
 assert.equal(m.report(1).rows[p.id].independent,p.slot%2);
}
assert.equal(cases,456);
assert.equal(m.report(1).value,90);
assert.equal(m.report(1).boss,true);
assert.equal(m.report(2).value,0);
time+=7*86400000-1;
assert.throws(()=>m.review(1,ps[0]));
time++;
assert.equal(m.report(1).due.length,18);
for(const p of ps){
 assert.throws(()=>m.review(2,p));
 const {input}=m.review(1,p);
 assert.notEqual(input,p.sample);
 assert.equal(m.review(1,p,"?").ok,false);
 assert.equal(m.review(1,p).input,input);
 assert.equal(m.review(1,p,evaluate(p.flow,input.split(" ").map(Number))).ok,true);
 assert.throws(()=>m.review(1,p));
}
assert.equal(m.report(1).value,100);
assert.equal(m.report(1).due.length,0);
assert.equal(m.report(1).next,null);
console.log("456 visualization cases, 18 reviews and mastery passed");
