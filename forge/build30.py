from variety import *
from prereqs import stream,arrays,decisions
from teach import tips,bridges
from contexts import intro as setting
from missions import contract,observe,scene,more,base,finales
from pathlib import Path
import textwrap
import sys,subprocess as sp,json,os,time,shutil,tempfile,concurrent.futures
sys.path.insert(0,str(Path.cwd()))
from capture import cpp,instrument
from build import slide,fmt
from readable import STYLE,explicit_steps,standalone,in_namespace,includes
ROUTE=json.loads(Path(__file__).with_name("route.json").read_text())
def dump(path,v):Path(path).write_text(json.dumps(v,ensure_ascii=False,indent=1))
levels=['อุ่นเครื่อง']*3+['พื้นฐาน']*4+['ประยุกต์']*4+['เทคนิค']*3+['หาจุดผิด']*2+['บอส']*2
def loop(body):
 for kind,name in [('stack','numberStack'),('queue','waitingQueue'),('deque','line'),('list','items')]:
  if re.search(r'\b'+kind+r'<[^>]+> a;',body):body=re.sub(r'\ba\b',name,body)
 body=body.replace('while(s>12)s-=y[l++];','while(s>12){s-=y[l];l++;}').replace('s-=y[l++];','s-=y[l];l++;')
 pre,_,s=body.rpartition('@')
 return pre+'for(int i=1;i<=n;i++){'+s+'}'
header='#include <iostream>\nusing namespace std;\n'
def quiz_example(code, helper=""):
 formatted=run([fmt, STYLE.replace("76","50")],explicit_steps(helper+"\nvoid quiz(){"+code+"}")).stdout
 functions,body=formatted.split("void quiz() {")
 body=textwrap.dedent(body.rsplit("}",1)[0]).strip()
 return (functions.strip()+"\n// ใน main\n" if helper else "") + body

def make(w,c,seen):
 name,rule,hand,why,a,b,expr=core(w,c)
 xx=[case(w,k) for k in range(24)]
 ys=[calc(w,c,x) for x in xx]
 assert hand==ys[2] and len(set(map(str,xx)))==24
 inputs=[inp(w,x) for x in xx]
 for k,x in enumerate(xx):
  z=max(sum(x,[])) if w<=6 else len(x)
  assert (1<=z<=5 if w<=6 else 1<=z<=4) if k<8 else (5<z<=100 if w<=6 else 4<z<=(8 if w==14 else 60))
 small=w<=6
 if small:
  spec='สองบรรทัด บรรทัดละสามจำนวนเต็ม a b c คั่นด้วยช่องว่าง ทุกค่าอยู่ในช่วง 1 ถึง 100'
  intro='อ่านทีละรอบ รอบละหนึ่งบรรทัด ให้คะแนนแต่ละรอบตามกติกา '+rule
  read='long long a=0,b=0,c=0;cin>>a>>b>>c;'
  pre=header+'int main(){'
  first=read+'long long s=('+a+');cin>>a>>b>>c;long long t=('+a+');'
  snippet=quiz_example('long long a=3, b=1, c=2;\nlong long s = '+a+';\ncout << s;')
  idx=0
 else:
  spec='บรรทัดแรกเป็นจำนวนเต็ม n ตั้งแต่ 1 ถึง '+('8 ถัดมา n แถว แถวละ n จำนวนเต็ม 1 ถึง 50 คั่นด้วยช่องว่าง' if w==14 else '60 บรรทัดต่อมาเป็น'+('ข้อความยาว n ตัว มีเฉพาะ A B C' if w==13 else 'จำนวนเต็ม n ตัว ค่าตั้งแต่ 1 ถึง 50 คั่นด้วยช่องว่าง'))
  intro='หาค่า Y ทีละตำแหน่ง i จาก 1 ถึง n '+('นับแถวจากบนลงล่าง คอลัมน์จากซ้ายไปขวา เริ่มที่ 1 ' if w==14 else 'ให้ X หมายถึงค่าที่ตำแหน่ง i ')+'โดย Y ที่ i คือ '+rule
  pre=header+'int main(){'
  read='int n=0;cin>>n;vector<long long> y(n+1);'+('vector<vector<long long>> g(n+1,vector<long long>(n+1));for(int r=1;r<=n;r++)for(int j=1;j<=n;j++){cin>>g[r][j];}' if w==14 else 'vector<long long> x(n+1);'+("string word;cin>>word;for(int j=1;j<=n;j++)x[j]=word[j-1]-'A'+1;" if w==13 else 'for(int j=1;j<=n;j++){cin>>x[j];}'))
  first=read+'{'+loop(a)+'}';second=read+'{'+loop(b)+'}'
  idx=len(hand)-1 if c!=1 else len(hand)-2
  helper,_,body=a.rpartition('~')
  snippet=quiz_example(stream(body,quiz=idx+1)) if w<12 else quiz_example(arrays(w,loop(body)+'cout<<y['+str(idx+1)+'];'),arrays(w,helper))
 score=hand[0] if small else hand[idx]
 pos=(w+c)%3
 choices=list(map(str,[score,score-1 if score else 2,score+1]))
 choices=choices[-pos:]+choices[:-pos]
 t=dict(id=f'z{w:02}{c+1}',unit=names[w-1],world=w,level=f'World {w:02} · {c+1}',title=name,body=tips[w-1],coach=intro+' • '+why,snippet=snippet,quiz='โปรแกรมพิมพ์ค่าใด' if small else 'อ่านตัวอย่างแล้ว ให้ y เริ่มที่ 0 ทุกช่อง ช่องข้อมูลเริ่มที่ 1 โปรแกรมพิมพ์ค่าใด\n'+inputs[2]+(' (A=1 B=2 C=3)' if w==13 else ''),choices=choices,correct=pos,why=(rule if small else f'ลำดับ Y คือ {hand} ดังนั้นช่อง {idx+1} มีค่า {score}'),problems=[])
 if w in bridges:t["bridge"]=bridges[w]
 if 7<=w<=11:t["quiz"]="รับข้อมูลตามลำดับ แล้วโปรแกรมพิมพ์ค่าใด\n"+inputs[2]
 jobs=[]
 for j in range(6):
  slot=3*j+c+1
  pid=f'z{w:02}p{slot:02}'
  debug=levels[slot-1]=='หาจุดผิด'
  if small:
   title,goal,op,alt,h=parse(rows[(w-1)*18+slot-1])
   size=max(arity(op),arity(alt));keys='abcdef'[:size]
   assert scalar(op,[3,1,2,4,5,2])==scalar(alt,[3,1,2,4,5,2])==h
   fn=lambda x:scalar(op,x)
   xx=dataset(w,slot,size,fn)
   spec='หนึ่งบรรทัด มีจำนวนเต็ม '+ ' '.join(keys)+' ตามลำดับ แต่ละค่าอยู่ระหว่าง 1 ถึง 100'
   read='long long '+','.join(v+'=0' for v in keys)+';cin>>'+'>>'.join(keys)+';'
   end=lambda z:'long long answer=('+z+');cout<<answer;return 0;}'
   first=read+end(op)
   if w==4 and slot==14:alt='(a*b+c/2)/c'
   second=read+end(alt)
   hint='ลองเขียนความสัมพันธ์ของข้อมูลเป็น '+op+' โดยเก็บค่าระหว่างทางเป็น long long'
   if w==1:hint='อ่านค่าเรียงตามช่องด้วย cin แล้วพิมพ์ '+op+' ด้วย cout'
   mutations=[]
   for a0,b0 in [('>=','>'),('<=','<'),('==','!='),('&&',' or '),(' or ','&&'),('+','-'),('-','+'),('*','+'),('%','/'),('/','%')]:
    if a0 in op and (a0 not in '%/' or re.search(r'[/%%][a-f0-9]',op)):
     v=op.replace(a0,b0,1)
     try:
      if any(scalar(v,x)!=fn(x) for x in xx) and all(abs(scalar(v,x))<2**62 for x in xx) and a0 not in ['+','-']:mutations.append(v)
     except Exception:pass
   if debug and w in [1,2]:
    for before,after in [('+','-'),('-','+'),('*','+')]:
     if before in op and '/' not in op and '%' not in op:mutations.insert(0,op.replace(before,after,1));break
   for z in [*keys,'+'.join(keys),'a+1','0','1']:
    if all(z!=v for v in mutations) and any(scalar(z,x)!=fn(x) for x in xx):mutations.append(z)
   wrong=read+end(mutations[0]);wrong2=read+end(mutations[1])
   start=read+'// พิมพ์คำตอบด้วย cout\n'+('cout<<0;' if w==1 else '')+'}'
   src=[pre+v for v in (first,second,wrong,wrong2,start)]
   ex='แทนค่า '+', '.join(k+' = '+str(v) for k,v in zip(keys,xx[2]))+' ใน '+op
   if w==5 and slot in decisions:ex='แทนค่า '+', '.join(k+' = '+str(v) for k,v in zip(keys,xx[2]))+' แล้วตรวจทีละกรณี'
   seen.add(('early',op))
   proof='คำนวณโดยตรงตาม '+op+' ตรวจซ้ำจากการอ่านตามตำแหน่งแล้วใช้ '+alt+' ใช้จำนวนขั้นคงที่'
   if w==5 and slot in decisions:
    example,check=decisions[slot]
    first,second=[read+'long long answer=0;'+body+'cout<<answer;return 0;}' for body in (example,check)]
    hint='เริ่มจาก answer = 0 แล้วไล่ทีละเงื่อนไขตามนี้ '+example.replace(';','; ').replace('if(', 'if (')
    src[:2]=[pre+first,pre+second]
    proof=hint
   if slot==14 and w==5:proof+=' คนหนึ่งรับงานใหญ่สุด อีกคนรับสองงานที่เหลือ หากย้ายงานไปอยู่กับงานใหญ่ ต้องใช้เวลาไม่ต่ำกว่าการจับคู่สองงานเล็ก'
  else:
   size=0
   k=ROUTE[pid];label,objective,op,func,hint=reducers[k]
   theme=scene(w,slot)
   name,rule,hand,why,a,b,_=contract(w,slot)
   helper,_,a=a.rpartition('~')
   title=theme+' · '+label
   first=read+'{'+loop(a)+'}';second=read+'{'+loop(b)+'}'
   fn=lambda x:func(observe(w,slot,x))
   xx=dataset(w,slot,0,fn)+(more(w,slot) if slot==18 else [])
   assert len(set(map(str,xx)))==len(xx),pid
   context=setting(w,slot)
   axis='นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1' if w==14 else ('แทน A B C ด้วย 1 2 3 ตามลำดับ ' if w==13 else '')+'ให้ X เป็นค่าที่ตำแหน่ง i'
   goal=context+'\n'+axis+' สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็น'+rule+'\n'+objective
   finish='long long answer=0;'+loop(op)+'cout<<answer;return 0;}'
   ys=[observe(w,slot,x) for x in xx]
   errors=[('y[n]=0;',lambda y:y[:-1]+[0]),('y[1]=0;',lambda y:[0]+y[1:]),('reverse(y.begin()+1,y.end());',lambda y:y[::-1]),('y[n]++;',lambda y:y[:-1]+[y[-1]+1]),('for(int j=n;j>1;j--)y[j]=y[j-1];',lambda y:y[:1]+y[:-1])]
   offset=(w+slot)%len(errors)
   bug=next((code for code,f in errors[offset:]+errors[:offset] if any(func(f(y))!=func(y) for y in ys)),'for(int j=1;j<=n;j++)y[j]=0;')
   wrong=first+bug+finish
   other=next(z for z in reducers[:12] if any(z[3](y)!=func(y) for y in ys))
   wrong2=first+'long long answer=0;'+loop(other[2])+'cout<<answer;return 0;}'
   start=read+'// เติม y[1] ถึง y[n] แล้วคำนวณคำตอบ\n}'
   main_with_helper=header+helper+'\nint main(){'
   src=[main_with_helper+first+finish,pre+second+finish,main_with_helper+wrong,main_with_helper+wrong2,pre+start]
   ex='ลำดับ Y คือ '+', '.join(map(str,ys[2]))+' → '+goal.splitlines()[-1]
   hint=why+' '+hint
   proof=hint+' วิธีแรกและวิธีตรวจซ้ำต่างกันที่การสร้าง Y ใช้ขอบเขตบนเวลา O(n³ + n·M²) เมื่อ M เป็นค่าสูงสุดของข้อมูล (การเลือกชุดย่อยจำกัด 6 ตัว) พื้นที่ O(n² + M) สำหรับตาราง ส่วนลำดับใช้ O(n + M)'
  if 12<=w<19:proof=hint+' ลองไล่ค่า Y จากตำแหน่งแรกจนถึงตำแหน่งสุดท้าย แล้วตรวจคำตอบกับตัวอย่าง'
  rng=random.Random(w*1000+slot)
  extra=[]
  for _ in range(20):
   n=rng.randint(1,8)
   x=([rng.randint(1,100) for z in range(size)] if small else
      [[rng.randint(1,50) for z in range(n)] for _ in range(n)] if w==14 else
      [rng.randint(1,3 if w==13 else 50) for z in range(n)])
   extra.append(x)
  inputs=[render(w,x) for x in xx+extra];sig=tuple(fn(x) for x in xx+extra)
  if not small and w!=14 and any(func(x)!=fn(x) for x in xx):
   src[3]=pre+read+'y=x;'+finish
  if 7<=w<=11:
   def program(core,bug=''):return pre+stream(core,op,bug=bug)+'return 0;}'
   bug=next(code for code,f in [('if(i==n)current=0;',lambda y:y[:-1]+[0]),('if(i==n)current++;',lambda y:y[:-1]+[y[-1]+1]),('current=0;',lambda y:[0]*len(y))] if any(func(f(y))!=func(y) for y in ys))
   src=[program(a),program(b),program(a,bug),program(a,'current=0;'),pre+'int n=0;cin>>n;for(int i=1;i<=n;i++){long long value=0;cin>>value;// หาค่า Y ของรอบนี้แล้วปรับคำตอบ\n}return 0;}']
   proof=hint+' อ่านทีละค่าแล้วปรับคำตอบทันที ใช้ตัวแปรจำนวนคงที่'
  if w==5 and slot in (9,17):src[2:4]=[pre+read+end(z) for z in ['a','b']]
  src=[standalone(explicit_steps(arrays(w,code.replace('1LL<<60','1000000000000000000LL')))) for code in src]
  src[4]=includes(src[0]+src[1])+in_namespace(src[4])
  p=dict(id=pid,title=title,rank=levels[slot-1],slot=slot,goal=('แก้โปรแกรมตั้งต้นให้ถูกต้อง • ' if debug else '')+goal,hint=hint,spec=spec,example=ex+' ได้ '+str(sig[2]),sample=inputs[2],answer=str(sig[2]),hand=str(sig[2]),groups='กลุ่มแรกทุกค่าไม่เกิน 10' if small else 'กลุ่มแรก n ไม่เกิน 4',size=size,proof=proof,method=op)
  if not small:p.update(count=len(xx),mission=k)
  t['problems'].append(p);jobs.append((p,src,inputs,sig))
 if small:
  t['title']=t['problems'][0]['title']
  t['coach']='ลองตามค่าจากข้อมูลตัวอย่าง • '+t['problems'][0]['goal']
 return t,jobs
def run(args,s='',timeout=90):
 r=sp.run(args,cwd=str(Path(args[0]).parent) if len(args)==1 and str(args[0]).endswith(tuple(str(i) for i in range(10))) else None,text=True,input=s,capture_output=True,timeout=timeout)
 if r.returncode:raise ValueError(r.stderr[:1400])
 return r
def world(args):
 w,jobs,tmp=args
 start=time.monotonic()
 marker='// CQ_BREAK'
 formatted=iter(run([fmt,STYLE],('\n'+marker+'\n').join(s for _,src,_,_ in jobs for s in src)).stdout.split(marker))
 sources=[];calls=[];cases=[];results=[]
 for p,src,inputs,sig in jobs:
  src[:]=[next(formatted).strip()+'\n' for _ in src]
  p['starter']=src[2 if p['rank']=='หาจุดผิด' else 4]
  for m,s in enumerate(src[:4]+[instrument(src[0])]):
   i=len(sources)
   sources.append('namespace N%d{\n'%i+in_namespace(s)+'}\n')
   calls.append('case %d:N%d::main();break;'%(i,i))
   for k in ([2,3,6] if m==4 else range(len(inputs) if m<2 else len(inputs)-20)):
    cases.append(str(i)+' '+inputs[k]);results.append((p['id'],m,k,sig[k]))
 source=tmp/f'b{w}.cpp';exe=tmp/f'b{w}'
 source.write_text(''.join(sources)+'''using namespace std;
 int main(){int id;while(cin>>id){cq::countSteps=0;cq::used=0;if(id%5==4)cerr<<"TRACE\\n";auto a=chrono::steady_clock::now();switch(id){'''+''.join(calls)+'''}cout<<" "<<chrono::duration_cast<chrono::nanoseconds>(chrono::steady_clock::now()-a).count()<<"\\n";}}''')
 run(['g++','-std=c++17','-O0','-include',tmp/'support.h',source,'-o',exe])
 r=run([exe],'\n'.join(cases)+'\n',20)
 counts={p["id"]:len(inputs)-20 for p,src,inputs,sig in jobs}
 traces=iter(r.stderr.split('TRACE\n')[1:]);report={}
 for (pid,m,k,expected),line in zip(results,r.stdout.splitlines(),strict=True):
  actual,ns=map(int,line.split())
  data=report.setdefault(pid,dict(ns=[],wrong=[[],[]],traces=[]))
  assert ns<500000000
  if m in [0,1,4]:
   assert actual==expected,(pid,m,k,actual,expected)
   if m==4:
    tr=next(traces).splitlines()
    assert tr and '0' not in tr,(pid,k)
    data['traces'].append(tr)
   elif k<counts[pid]:data['ns'].append(ns)
  elif actual!=expected:data['wrong'][m-2].append(k)
 for p,src,inputs,sig in jobs:
  pid=p['id'];d=Path('quest')/pid;data=report[pid]
  assert all(data['wrong']),(pid,data['wrong'])
  for part,arr in [('input',inputs[:counts[pid]]),('output',sig[:counts[pid]])]:
   (d/part).mkdir(exist_ok=True,parents=True)
   for k,v in enumerate(arr):(d/part/f'{part}.{k:03}').write_text(str(v)+'\n')
   assert len(list((d/part).glob(part+'.*')))==counts[pid]
  (d/'solution.cpp').write_text(src[0]);(d/'alternative.cpp').write_text(src[1])
  dump(d/'replay.json',[dict(lines=l,sample=inputs[k],answer=str(sig[k])) for k,l in zip([2,3,6],data.pop('traces'))])
  data['mutants']=src[2:4]
 print('verified',w,round(time.monotonic()-start,2),flush=True)
 return report
def main():
 seen=set();course=[];queue=[]
 with tempfile.TemporaryDirectory() as folder:
  tmp=Path(folder)
  for w in range(1,31):
   jobs=[]
   for c in range(3):
    t,js=make(w,c,seen);course.append(t);jobs+=js
   queue.append((w,jobs,tmp))
  assert len(seen)==108 and len(ROUTE)==432
  # World 01 is authored separately. Preserve its variable output arity and test counts.
  from first import assemble,build as first_build
  queue=queue[1:]
  if 'slides' not in sys.argv:
   with concurrent.futures.ThreadPoolExecutor(4) as pool:pairs=list(pool.map(first_build,range(1,19)))
   course[:3]=assemble([p for p,_ in pairs])
  if 'slides' in sys.argv:
   from decks import deck
   course=json.loads(Path('course.json').read_text())
   with concurrent.futures.ThreadPoolExecutor(4) as pool:list(pool.map(deck,course[3:]))
   course=course[:3]+[t for t in course if t['id']=='z271']
   with concurrent.futures.ThreadPoolExecutor(5) as pool:list(pool.map(lambda t:slide(dict(t,problems=t['problems'][::5])),course))
   return
  h=tmp/'support.h';h.write_text(cpp)
  run(['g++','-std=c++17','-O0','-x','c++-header',h,'-o',str(h)+'.gch'])
  with concurrent.futures.ThreadPoolExecutor(5) as pool:
   report={p['id']:q for p,q in pairs}
   for result in pool.map(world,queue):report.update(result)
  dump('forge/qa.json',report);dump('course.json',course)
if __name__=='__main__':
 main()
 if 'slides' not in sys.argv:
  from learning import generate
  generate()
  from reading import refresh
  dump("course.json",refresh(json.loads(Path("course.json").read_text())))
