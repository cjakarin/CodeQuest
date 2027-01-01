import assert from "node:assert/strict";
import {DatabaseSync} from "node:sqlite";
import {readFileSync} from "node:fs";
import {createMastery} from "./mastery.js";
import {report} from "./public/first.js";
const tasks=JSON.parse(readFileSync("course.json"));
const db=new DatabaseSync(":memory:");
db.exec("create table progress(uid,task,quiz)");
let now=90000000;
const m=createMastery(db,tasks,()=>now);
for(const t of tasks){
 const w=t.world;
 assert.equal(m.report(1).worlds[w].next,"open:"+t.id);
 db.prepare("insert into progress values(1,?,1)").run((t.id==="z103"?"r5/":w===1?"r3/":"")+t.id);
 assert.equal(m.report(1).worlds[w].next,"solve:"+t.problems[0].id);
 for(const p of t.problems){
  assert.equal(p.hints.length,4);assert(p.hints.every(x=>x.trim()));
  assert.equal(new Set(p.hints).size,4);
  if(w>1){
   assert.equal(p.practice.length,6);
   assert(!p.practice.some(([s])=>s===p.sample));
  }
  assert.throws(()=>m.hint(1,p,6));
  for(let i=1;i<=5;i++)assert.equal(m.hint(1,p,i).items.length,Math.min(i,4));
  m.record(1,p,70);m.record(1,p,100);
 }
}
for(const r of Object.values(m.report(1).worlds)){
 assert.equal(r.boss,true);assert.equal(r.value,80);assert.equal(r.due.length,0);
 const html=report(r,(act,label)=>act+" "+label,tasks.filter(t=>t.world===r.world).flatMap(t=>t.problems));
 assert(!html.includes("undefined"));assert(html.includes("solve:z"+String(r.world).padStart(2,"0")+"p18"));
}
now+=604800000;
for(const t of tasks.slice(3))for(const p of t.problems){
 const {input}=m.review(1,p);
 assert.equal(m.review(1,p,"?").ok,false);
 assert.equal(m.review(1,p,p.practice.find(([s])=>s===input)[1]).ok,true);
 assert.throws(()=>m.review(1,p));
}
for(let i=2;i<=30;i++){
 const r=m.report(1).worlds[i];assert.equal(r.value,100);assert.equal(r.due.length,0);
 assert.equal(m.report(2).worlds[i].value,0);
}
console.log("30 worlds, 540 hint ladders, 522 reviews and independent user reports passed");

// Simulate a first-time learner following only the suggested button.
const beginner=3;
for (let w=1;w<=30;w++){
 const unit=tasks.filter(t=>t.world===w);
 const path=unit.flatMap(t=>t.problems.map(p=>({t,p}))).sort((a,b)=>a.p.slot-b.p.slot);
 const seen=new Set();
 const reportNow=()=>m.report(beginner).worlds[w];
 for(const [index,{t,p}] of path.entries()){
  assert.equal(p.slot,index+1);
  if(!seen.has(t.id)){
   assert.equal(reportNow().next,"open:"+t.id);
   assert(t.warm?.clue && t.warm.reason && t.primer?.body);
   const prefix=t.id==="z103"?"r5/":w===1?"r3/":"";
   db.prepare("insert into progress values(?, ?, 1)").run(beginner,prefix+t.id);
   seen.add(t.id);
  }
  assert.equal(reportNow().next,"solve:"+p.id);
  m.record(beginner,p,30);
  assert.equal(reportNow().next,"solve:"+p.id);
  m.record(beginner,p,100);
 }
 assert.equal(seen.size,3);
 assert.equal(reportNow().next,null);
 assert.equal(reportNow().value,100);
}
console.log("Fresh student followed 90 lessons and 540 exercises in order, including retry");
