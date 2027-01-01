import {randomInt} from "node:crypto";
const week=7*86400000;
export function evaluate(flow,values){
 const vars=Object.fromEntries(values.map((v,i)=>["abcdef"[i],v]));
 function value(expr){
   if(typeof expr==="number")return expr;
   if(typeof expr==="string")return vars[expr];
   const [op,x,y]=expr,a=value(x),b=value(y);
   if(op==="+")return a+b;
   if(op==="-")return a-b;
   if(op==="*")return a*b;
   throw Error("สูตรไม่ถูกต้อง");
 }
 for(const [k,expr] of flow.steps)vars[k]=value(expr);
 return flow.out.map(value).join(" ");
}
export function createMastery(db,tasks,now=Date.now){
 const lessons=tasks.filter(t=>!t.legacy);
 const worlds=[...new Set(lessons.map(t=>t.world))];
 const q=s=>db.prepare(s);
 db.exec(`CREATE TABLE IF NOT EXISTS foundation(
 uid INTEGER, task TEXT, hints INTEGER DEFAULT 0, attempts INTEGER DEFAULT 0,
 firstAt INTEGER, independent INTEGER, review TEXT, reviewed INTEGER, tries INTEGER DEFAULT 0,
 PRIMARY KEY(uid,task))`);
 const row=(uid,id)=>q("select * from foundation where uid=? and task=?").get(uid,id);
 function hint(uid,p,level){
  if(!Number.isInteger(level)||level<1||level>5)throw Error("เลือกระดับ 1 ถึง 5");
  q("insert into foundation(uid,task,hints) values(?,?,?) on conflict(uid,task) do update set hints=max(hints,excluded.hints)").run(uid,p.id,level);
  return {level,items:p.hints.slice(0,level),flow:level>=4?p.flow:undefined};
 }
 function record(uid,p,score){
  q("insert into foundation(uid,task,attempts) values(?,?,1) on conflict(uid,task) do update set attempts=attempts+1").run(uid,p.id);
  if(score===100)q("update foundation set firstAt=?, independent=(hints=0) where uid=? and task=? and firstAt is null").run(now(),uid,p.id);
 }
 function review(uid,p,response){
   const r=row(uid,p.id);
   if(r?.firstAt==null||r.reviewed!=null||now()<r.firstAt+week)throw Error("ยังไม่ถึงรอบทบทวน");
   if(response===undefined){
    let input=r.review;
    if(!input){
     if(p.practice)input=p.practice[randomInt(p.practice.length)][0];else do {input=Array.from({length:p.size},()=>randomInt(1,11)).join(" ")}while(input===p.sample);
     q("update foundation set review=? where uid=? and task=?").run(input,uid,p.id);
    }
    return {input};
   }
   if(!r.review||typeof response!=="string"||response.length>128)throw Error("เปิดโจทย์ทบทวนก่อนตอบ");
   const ok=response.trim().replace(/\s+/g," ")===(p.practice?p.practice.find(([input])=>input===r.review)?.[1]:evaluate(p.flow,r.review.split(" ").map(Number)));
   q("update foundation set tries=tries+1,reviewed=? where uid=? and task=?").run(ok?now():null,uid,p.id);
   return {ok};
 }
 function report(uid){
   const all=Object.fromEntries(q("select task,hints,attempts,firstAt,independent,reviewed,tries from foundation where uid=?").all(uid).map(r=>[r.task,r]));
   const passed=new Set(q("select task from progress where uid=? and quiz=1").all(uid).map(r=>r.task));
   const reports={};
   for(const world of worlds){
   const lessonsHere=lessons.filter(t=>t.world===world);
   const ps=lessonsHere.flatMap(t=>t.problems);
   const rows=Object.fromEntries(ps.filter(p=>all[p.id]).map(p=>[p.id,all[p.id]]));
   const skills=lessonsHere.map(t=>{
    const solved=t.problems.filter(p=>rows[p.id]?.firstAt!=null);
    const solo=solved.filter(p=>rows[p.id].independent).length;
    const ready=solved.filter(p=>rows[p.id].independent||rows[p.id].reviewed!=null).length;
    const correct=passed.has(t.id==="z103"?"r5/z103":world===1?"r3/"+t.id:t.id);
    const value=Math.round((60*solved.length+20*ready)/t.problems.length)+(correct?20:0);
    return {id:t.id,title:t.title,solved:solved.length,solo,ready,correct,value};
   });
   const due=ps.filter(p=>rows[p.id]?.firstAt!=null&&rows[p.id].reviewed==null&&now()>=rows[p.id].firstAt+week).map(p=>p.id);
   let next=due.length?"review:"+due[0]:null;
   // Lessons interleave their six exercises. Always do the next difficulty
   // level, opening the corresponding lesson before its first unsolved task.
   const route=lessonsHere.flatMap((lesson,index)=>
     lesson.problems.map(p=>({p,skill:skills[index]}))
   ).sort((a,b)=>a.p.slot-b.p.slot);
   for(const {p,skill} of route){
    if(next)break;
    if(!skill.correct)next="open:"+skill.id;
    else if(rows[p.id]?.firstAt==null)next="solve:"+p.id;
   }
   const boss=rows[ps.find(p=>p.slot===18).id]?.firstAt!=null;
   reports[world]={world,rows,skills,due,next,boss,value:Math.round(skills.reduce((s,k)=>s+k.value,0)/skills.length)};
   }
   return {...reports[1],worlds:reports};
 }
 return {hint,record,report,review};
}
