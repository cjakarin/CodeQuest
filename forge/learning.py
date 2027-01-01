"""Build teaching assets from the same audited contracts. Run in alpha/."""
from build30 import *
from prompts import prompts
import re
traps="""คูณก่อนบวก|ถ้า a = 2 และ b = 3 แล้ว a + b * 4 ได้ 14 แต่ (a + b) * 4 ได้ 20
ผลหารหรือเศษ|17 / 5 ได้ 3 และ 17 % 5 ได้ 2 ตรวจกลับด้วย 3 × 5 + 2 = 17
ปัดตอนไหน|ราคา 99 บาท ลด 10% ตัดเศษส่วนลด จะลด 9 บาท จ่าย 90 บาท
ค่าเท่ากัน|เมื่อ a = b คำสั่ง a > b เป็นเท็จ แต่ a >= b เป็นจริง
จริงทั้งคู่หรือข้อใดข้อหนึ่ง|เลข 6 หาร 2 และ 3 ลงตัว ส่วนเลข 4 ผ่านเพียงเงื่อนไขแรก
ขอบของลูป|เริ่ม i = 1 จนถึง i <= 4 ทำ 4 รอบ ถ้าใช้ i < 4 จะขาดรอบสุดท้าย
พจน์กับผลรวม|เลขคี่ตัวที่ 3 คือ 5 แต่ผลรวมของเลขคี่สามตัวแรกคือ 9
ศูนย์กลางจำนวน|เลข 10 มีสองหลัก เมื่อแยกหลักหน่วยจะได้ 0 และยังเหลือ 1 ให้คิดต่อ
ค่าสูงสุดซ้ำ|ในชุด 4 1 4 ค่าสูงสุดคือ 4 ปรากฏสองครั้ง แต่ผลต่างมากสุดกับน้อยสุดคือ 3
มุมที่ซ้ำกัน|กรอบ 3 × 3 มีเส้นขอบ 8 ช่อง ถ้าบวกความยาวสี่ด้านจะนับมุมซ้ำ
ดัชนีเริ่มตรงไหน|ถ้าต้องใช้ x[1] ถึง x[n] ให้จอง n + 1 ช่อง เพราะยังมีช่อง 0
ตำแหน่งของตัวอักษร|คำว่า ABC มีอักษรตัวแรกที่ word[0] แต่เราเก็บรหัสตัวแรกใน x[1]
สลับแถวกับคอลัมน์|g[1][2] คือแถวแรกช่องที่สอง ส่วน g[2][1] อยู่ใต้ช่องซ้ายบน
ทางออกของฟังก์ชัน|ถ้าฟังก์ชันต้องคืนจำนวน ให้ตรวจทุกทางเลือกว่ามีค่าคืนกลับเสมอ
ระยะทางสองแบบ|จาก (0,0) ไป (3,4) เดินตามตารางได้สั้นสุด 7 หน่วย ส่วนเส้นตรงยาว 5 หน่วย
ลำดับเหตุการณ์|เริ่ม 2 แล้วเพิ่ม 3 ก่อนคูณ 2 ได้ 10 ถ้าคูณก่อนเพิ่มจะได้ 7
อย่าข้ามเหตุการณ์แรก|ลองข้อมูลตัวเดียวก่อน ถ้ากฎต้องอาศัยตัวก่อนหน้า ต้องกำหนดค่าเริ่มต้น
จำนวนครั้งที่ทำจริง|เมื่อ i วิ่งจาก 1 ถึง 4 แล้วทำงาน i ครั้งในแต่ละรอบ จะทำรวม 10 ครั้ง
ตัวหารและพหุคูณ|6 และ 8 มีตัวหารร่วมมากสุด 2 และพหุคูณร่วมต่ำสุด 24 ส่วน 1 ไม่เป็นจำนวนเฉพาะ
นับคู่ซ้ำหรือไม่|ถ้าเลือกสองคนจาก A B C โดยไม่สนลำดับ จะมี AB AC BC เพียง 3 คู่
ตำแหน่งเมื่อเสมอกัน|ข้อมูล 2 2 5 มีค่า 2 สองตำแหน่ง ระบุให้ชัดว่าต้องการตัวแรกหรือตัวสุดท้าย
จุดหยุด|ก่อนเรียก f(k - 1) ต้องแน่ใจว่าเมื่อถึงกรณีฐานแล้วจะคืนค่าโดยไม่เรียกต่อ
ตรวจว่าลองครบ|ของสองชิ้น A กับ B เลือกได้สี่แบบ คือไม่เลือกเลย เลือก A เลือก B และเลือกทั้งคู่
ขนาดกับดัชนี|vector ที่มี 3 ตัวมีดัชนี 0 1 2 ดังนั้น v[v.size()] เลยขอบไปหนึ่งช่อง
การแทรกใน list|ถ้าตัวชี้อยู่ที่ 8 ในแถว 3 8 แล้วแทรก 5 ก่อนตัวชี้ จะได้ 3 5 8
อ่านก่อนนำออก|กองล่างขึ้นบน 3 8 เมื่อ pop จะเหลือ 3 ถ้าต้องการเลข 8 ให้เก็บ top ก่อน
หัวและท้าย|คิว 3 8 เมื่อเพิ่ม 5 แล้วนำหัวออก จะเหลือ 8 5 ตรวจว่าคิวไม่ว่างก่อนอ่านหัว
ของที่ยังเหลือ|เขียนสมาชิกที่ยังอยู่หลังแต่ละคำสั่ง ตรวจว่าของที่นำออกไม่ถูกคิดซ้ำ
แยกขั้นตอน|ลองข้อมูลที่มีเพียงหนึ่งตัวก่อน ถ้าโจทย์นับคู่ต่างตำแหน่งจะยังไม่มีคู่""".splitlines()
def teaching(t):
 w=t['world'];c=int(t['id'][-1])-1
 name,rule,hand,why,a,b,expr=core(w,c)
 early=w<=6
 xs=[[3,1,2],[2,4,5],[7,3,2],[10,5,5]] if early else [case(w,i) for i in (2,3,6,7)]
 data=[]
 for x in xs:
  y=calc(w,c,[x] if early else x)
  data.append(dict(input=' '.join(map(str,x)) if early else inp(w,x).strip(),values=list(map(str,y))))
 trap,care=traps[w-2].split('|')
 return dict(rule=rule,why=why,trap=trap,care=care,data=data)
def generate():
 course=json.loads(Path('course.json').read_text())
 meta={}
 Path('quest/trace.h').write_text(cpp)
 for t in course[3:]:
  w=t['world'];c=int(t['id'][-1])-1
  note=teaching(t)
  early=w<=6
  t['coach']=note['rule']+' • '+note['why'] if early else t['coach']
  if early:
   src=header+'int main(){\nlong long a=0,b=0,c=0;\ncin >> a >> b >> c;\n'+'\n'.join(t['snippet'].splitlines()[1:])+'\nreturn 0;\n}'
  elif w<=11:
   src=header+'int main(){'+stream(core(w,c)[4])+'return 0;}'
  else:
   solution=Path('quest',t['problems'][0]['id'],'solution.cpp').read_text()
   read,marker,_=solution.partition('  long long answer = 0;')
   assert marker,t['id']
   src=read+'for(int j=1;j<=n;j++){cout<<y[j]<<" ";}\nreturn 0;\n}'
  src=run([fmt,STYLE],standalone(src)).stdout
  meta[t['id']]=dict(code=src,examples=note['data'],world=w,size=3 if early else 0)
  for p in t['problems']:
   pid=p['id']
   if p['slot']==17:p['rank']='ท้าทาย'
   if p['slot']==18:p['rank']='World Boss'
   op=p['method']
   if early:
    keys='abcdef'[:p['size']]
    expr=re.sub(r'\b[a-f]\b',lambda m:p['sample'].split()[keys.index(m[0])],op)
    hints=['ในเรื่อง '+p['title']+' แต่ละจำนวนแทนอะไร คำตอบต้องมีหน่วยใด',note['care']+' ลองเขียนค่าของ '+', '.join(keys)+' แยกไว้ก่อน','คำนวณ '+op+' โดยใช้ long long และตรวจตำแหน่งวงเล็บ','อ่าน '+' '.join(keys)+'\nแทนค่าในตัวอย่าง → '+expr+'\nเก็บผลเป็น answer แล้วพิมพ์ answer']
   else:
    spec=contract(w,p['slot'])
    note=dict(note,rule=spec[1],why=spec[3])
    objective=p['goal'].splitlines()[-1]
    hints=['ลองทำตารางสองแถว แถวแรกเป็นตำแหน่ง แถวถัดไปเป็น '+note['rule']+' แล้วโจทย์ต้องการอะไรจากแถวนี้',note['why']+' ลองเติม Y สองช่องแรกก่อน',p['hint'],'สร้าง Y ตามกติกา → '+p['example'].split(' → ')[0].split('คือ ')[1]+'\n'+objective+'\n'+p['hint'][len(note['why']):].strip()]
   if p['rank']=='หาจุดผิด':hints[0]='ลองเทียบค่าก่อนพิมพ์กับที่คำนวณด้วยมือ บรรทัดใดเปลี่ยนค่าผิดครั้งแรก\n'+hints[0]
   if early:hints[1]=prompts[(w-2)*18+p['slot']-1]
   else:
    hints[0]='โจทย์ให้'+objective+' ลองวงตำแหน่งที่มีสิทธิ์ถูกนับในตัวอย่าง แล้วตรวจว่าต้องใช้ X หรือ Y'
    hints[2]=p['hint'][len(note['why']):].strip()
    hints[3]='อ่านข้อมูลแล้วสร้าง Y ตามกติกา\n'+p['example'].split(' → ')[0]+'\n'+objective+'\nตรวจคำตอบกับค่าจากแต่ละรอบด้านล่าง'
   if w==5 and p['slot'] in decisions:
    hints[2]='เริ่มที่ answer = 0 แล้วเปรียบเทียบทีละกรณี ลองกรณีเท่ากันด้วย'
    hints[3]=p['example']+'\n'+p['hint']
   p['hints']=hints
   path=Path('quest',pid)
   (path/'trace.cpp').write_text(instrument((path/'solution.cpp').read_text()))
   # Disjoint short review set, evaluated independently and verified against C++.
   used={(f.read_text().strip()) for f in (path/'input').glob('*')}
   r=random.Random(900000+w*100+p['slot']);checks=[]
   fn=next(z[3] for z in reducers if z[2]==op) if not early else None
   for _ in range(200):
    n=r.randint(2,4)
    x=[r.randint(1,20) for _ in range(p['size'])] if early else [[r.randint(1,6) for _ in range(n)] for _ in range(n)] if w==14 else [r.randint(1,3 if w==13 else 9) for _ in range(n)]
    s=render(w,x).strip()
    if s in used:continue
    used.add(s)
    checks.append([s,str(scalar(op,x) if early else fn(observe(w,p['slot'],x)))])
    if len(checks)==6:break
   assert len(checks)==6
   p['practice']=checks
 with tempfile.TemporaryDirectory() as folder:
  tmp=Path(folder);h=tmp/'support.h';h.write_text(cpp)
  run(['g++','-std=c++17','-O0','-x','c++-header',h,'-o',str(h)+'.gch'])
  def test(w):
   parts=[];calls=[];samples=[];answers=[];traces=[]
   def add(source,tests,trace=False):
    j=len(parts);parts.append('namespace Lab%d{\n'%j+in_namespace(source)+'\n}\n')
    calls.append(f'case {j}:Lab{j}::main();break;')
    for s,a in tests:
     samples.append(str(j)+' '+s);answers.append(a)
     if trace:traces.append(trace)
   for t in course[3*w-3:3*w]:
    lab=meta[t['id']]
    lab['trials']=[]
    add(instrument(lab['code']),[(d['input'],' '.join(d['values'])) for d in lab['examples']],lab)
    for p in t['problems']:
     for f in ['solution','alternative']:add(Path('quest',p['id'],f+'.cpp').read_text(),p['practice'])
   src=tmp/f't{w}.cpp';exe=tmp/f't{w}'
   src.write_text(''.join(parts)+'using namespace std;int main(){int id;while(cin>>id){cq::countSteps=0;cq::used=0;if(id%13==0)cerr<<"TRACE\\n";switch(id){'+''.join(calls)+'}cout<<endl;}}')
   run(['g++','-std=c++17','-O0','-include',h,src,'-o',exe])
   result=run([exe],'\n'.join(samples)+'\n',20)
   for a,b,s in zip(answers,result.stdout.splitlines(),samples,strict=True):assert a.split()==b.split(),(w,a,b,s)
   for lab,trace in zip(traces,result.stderr.split('TRACE\n')[1:],strict=True):
    e=lab['examples'][len(lab['trials'])]
    assert '0' not in trace.splitlines()
    lab['trials'].append(dict(sample=e['input'],answer=' '.join(e['values']),lines=trace.splitlines()))
   print('labs',w,flush=True)
  with concurrent.futures.ThreadPoolExecutor(4) as pool:list(pool.map(test,range(2,31)))
 for lab in meta.values():
  lab['source']=instrument(lab['code']);del lab['examples']
 from selfstudy import enrich
 enrich(course)
 dump('quest/labs.json',meta);dump('course.json',course)
if __name__=='__main__':generate()
