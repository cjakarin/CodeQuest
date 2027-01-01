from course import lessons
from readable import standalone,STYLE,includes,in_namespace
import subprocess as sp, json, random, pathlib, tempfile, shutil, concurrent.futures
from capture import instrument,cpp
from pathlib import Path
fmt=shutil.which('clang-format') or '/private/tmp/cqfmt/clang_format/data/bin/clang-format'
def run(args,inp='',timeout=30):
 r=sp.run(args,input=inp,capture_output=True,text=True,timeout=timeout)
 if r.returncode:raise ValueError(r.stderr[:800])
 return r
def dump(p,x):Path(p).write_text(json.dumps(x,ensure_ascii=False,indent=2))
specs={
'P':('จำนวนเต็ม a b ในบรรทัดเดียว แต่ละค่าอยู่ระหว่าง 0 ถึง 1,000,000','long long a,b;cin>>a>>b;'),
'D':('จำนวนเต็ม a b ในบรรทัดเดียว 0 ≤ a ≤ 1,000,000 และ 1 ≤ b ≤ 1,000,000','long long a,b;cin>>a>>b;'),
'N':('จำนวนเต็ม n ตัวเดียว 0 ≤ n ≤ 1,000','int n;cin>>n;'),
'S':('ข้อความยาว 1 ถึง 500 ตัว มีเฉพาะ A และ B ตัวพิมพ์ใหญ่','string s;cin>>s;'),
'G':('บรรทัดแรกเป็นขนาด n ตั้งแต่ 1 ถึง 30 ตามด้วย n แถว แถวละ n จำนวนเต็ม 0 ถึง 9 คั่นด้วยช่องว่าง','int n;cin>>n;vector<vector<int>> a(n,vector<int>(n));for(int i=0;i<n;i++)for(int j=0;j<n;j++)cin>>a[i][j];')}
for k in 'AR':specs[k]=('บรรทัดแรกเป็น n ตั้งแต่ 1 ถึง 500 บรรทัดถัดมามีจำนวนเต็ม n ตัว คั่นด้วยช่องว่าง แต่ละค่าอยู่ในช่วง 0 ถึง 1,000','int n;cin>>n;'+('vector<int>a(n);for(int i=0;i<n;i++)cin>>a[i];' if k=='A' else ''))
specs.update({
 'percent':('จำนวนเต็ม a p ในบรรทัดเดียว 0 ≤ a ≤ 1,000,000,000 และ 0 ≤ p ≤ 100','long long a,p;cin>>a>>p;'),
 'mix':('จำนวนเต็ม a b ในบรรทัดเดียว แต่ละค่าอยู่ระหว่าง 0 ถึง 10,000','long long a,b;cin>>a>>b;'),
 'xy':('จำนวนเต็ม x y ในบรรทัดเดียว แต่ละค่าอยู่ระหว่าง −1,000,000 ถึง 1,000,000','int x,y;cin>>x>>y;'),
 'tri':('จำนวนเต็ม a b c ในบรรทัดเดียว แต่ละค่าอยู่ระหว่าง 1 ถึง 1,000,000','long long a,b,c;cin>>a>>b>>c;'),
 'people':('จำนวนเต็ม n ตัวเดียว 3 ≤ n ≤ 1,000,000,000','long long n;cin>>n;'),
 'positive':('จำนวนเต็ม n ตัวเดียว 1 ≤ n ≤ 1,000,000','int n;cin>>n;'),
 'pair':('จำนวนเต็ม a b ในบรรทัดเดียว แต่ละค่าอยู่ระหว่าง 1 ถึง 1,000,000','long long a,b;cin>>a>>b;'),
})
math_cases={
 'percent':[(0,0),(1,100),(50,15),(99,10),(49,1),(51,1),(10,0),(1,50),(999999999,100),(10**9,99),(10**9,0),(10**9,100)],
 'mix':[(0,0),(1,1),(14,7),(3,2),(2,3),(4,1),(0,9),(6,0),(10000,10000),(9999,6666),(10000,0),(0,10000)],
 'xy':[(0,0),(1,1),(-5,2),(0,-8),(1,-1),(-1,0),(-4,-4),(3,9),(10**6,10**6),(-10**6,-10**6),(-10**6,10**6),(0,10**6)],
 'tri':[(1,1,1),(1,2,3),(5,3,4),(3,3,6),(1,9,1),(2,3,4),(5,12,13),(8,17,15),(600000,800000,1000000),(1000000,1,999999),(10**6,)*3,(1000000,1,1000000)],
 'pair':[(1,1),(1,7),(18,24),(7,11),(6,42),(14,7),(9,9),(35,15),(10**6,999999),(10**6,10**6),(999983,1),(832040,514229)],
 'positive':[(n,) for n in [1,2,12,49,4,6,13,16,36,97,121,1024,2310,30030,65536,99991,100003,500000,720720,999983,999999,1000000,524287,831600]],
 'people':[(n,) for n in [3,4,6,5,7,8,9,10,11,17,32,99,100,999,1000,65535,65536,65537,100000,123456,10**7,10**8,999999999,10**9]]
}
def case(k,i):
 r=random.Random(120+i)
 if k in math_cases:
  if i<len(math_cases[k]):args=math_cases[k][i]
  elif k=='xy':args=tuple(r.randint(-10**6,10**6) for _ in range(2))
  elif k=='percent':args=(r.randint(0,10**9),r.randint(0,100))
  elif k=='mix':args=(r.randint(0,10000),r.randint(0,10000))
  else:args=tuple(r.randint(1,10**6) for _ in range(3 if k=='tri' else 2))
  return ' '.join(map(str,args)),args
 if k in ('P','D'):
  a,b=([(0,0),(1,1),(17,5),(0,7),(9,10),(10,10),(11,9),(25,5),(1000000,1000000),(1000000,1),(1,1000000),(0,1000000)]+[(r.randint(0,1000000),r.randint(1,1000000)) for _ in range(12)])[i]
  if k=='D':b=max(1,b)
  return f'{a} {b}',(a,b)
 if k=='N':
  n=[0,1,13,4,5,9,10,11,12,29,30,31,99,100,101,200,222,300,455,512,786,900,999,1000][i]
  return str(n),(n,)
 n=([1,2,3,4,5,6,7,8,9,10,12,13,14,16,18,20,21,22,23,24,25,28,29,30] if k=='G' else [1,1,5,2,3,4,6,8,9,10,11,12,16,24,36,50,64,99,100,200,300,499,500,500])[i]
 if k=='S':
  s=['A','B','AABBA','BA','BAB','ABBA','AAABBB','ABABABAB'][i] if i<8 else ''.join(r.choices('A' if i==22 else 'B' if i==23 else 'AB',k=n))
  return s,(s,)
 if k=='G':
  a=[[9 if i==23 else 0 if i==0 else r.randrange(10) for j in range(n)] for h in range(n)]
  return str(n)+'\n'+'\n'.join(' '.join(map(str,row)) for row in a),(a,)
 a=[[0],[1000],[5,2,0,7,0],[4,4],[0,0,0],[6,28,496,6],[50,49,50,2,1,0],[2,3,4,0,0,0,0,0]][i] if i<8 else [1000 if i==23 else 0 if i==22 or (i%2 and r.random()<.45) else r.randrange(1001 if i%3 else 8) for j in range(n)]
 return str(n)+'\n'+' '.join(map(str,a)),(a,)
def build(p):
 k=p['kind'];pid=p['id'];d=Path('quest')/pid
 for tag in ['input','output']:(d/tag).mkdir(parents=True,exist_ok=True)
 spec,read=specs[k];helper,_,body=p.pop('body').rpartition('@');oracle=p.pop('oracle')
 def main(b,h=''):return standalone('#include <iostream>\nusing namespace std;\n'+h+'\nint main(){'+read+b+'\n}\n')
 src=run([fmt,STYLE],main(body,helper)).stdout
 starter=run([fmt,STYLE],main('\n// เขียนคำตอบตรงนี้\n')).stdout
 starter=includes(src)+in_namespace(starter)
 (d/'solution.cpp').write_text(src)
 p.update(spec=spec,starter=starter)
 with tempfile.TemporaryDirectory() as tmp:
  exe=tmp+'/main'
  def compile(code):
   f=Path(tmp)/'src.cpp';f.write_text(code);run(['g++','-std=c++17','-include',header,f,'-o',exe])
  compile(src)
  trials=[]
  for i in range(24):
   data,args=case(k,i)
   if i==2:
    if pid in ('u09a','u09b'):data,args='5\n50 49 80 80 2',([50,49,80,80,2],)
    if pid=='u12b':data,args='4\n6 28 2 3',([6,28,2,3],)
    if pid.startswith('u21'):data,args='AABABB',('AABABB',)
    if pid.startswith('u24'):data,args='6\n3 7 0 0 0 5',([3,7,0,0,0,5],)
   answer=str(oracle(*args))
   if i==2 and 'hand' in p:assert p['hand']==answer,(pid,answer)
   assert run([exe],data,3).stdout.strip()==answer,(pid,i,data[:50],answer)
   for tag,value in [('input',data),('output',answer)]:(d/tag/f'{tag}.{i:03}').write_text(value+'\n')
   if i==2:p.update(sample=data,answer=answer)
   if i in [2,3,6]:trials.append((data,answer))
  compile(instrument(src))
  results=[]
  for data,answer in trials:
   r=run([exe],data);assert r.stdout.strip()==answer and r.stderr and '0' not in r.stderr.splitlines(),pid
   results.append(dict(lines=r.stderr.splitlines(),answer=answer,sample=data))
  dump(d/'replay.json',results)
  print(pid,flush=True)
def slide(t):
 # This standalone illustrated lesson has its own source. Never overwrite it with the generated template.
 if t['id'].startswith('z'):
  f=Path('slides')/(t['id']+'.typ')
  count=15 if t['id']=='z271' else 12 if t['id'].startswith('z01') else 14
  run(['typst','compile',f])
  import re
  pdf=f.with_suffix('.pdf')
  assert re.search(rf'Pages:\s+{count}\b',run(['pdfinfo',pdf]).stdout)
  with tempfile.TemporaryDirectory() as d:
   run(['pdftoppm','-scale-to','1600','-png',pdf,Path(d)/'page'])
   for num in range(1,count+1):
    shutil.copyfile(Path(d)/f'page-{num:02}.png',f.with_name(f'{f.stem}-{num}.png'))
  return
 a,b=t['problems'];pages=[
 [t['title'],'หลักคิด',t['body'],'ลองฝึกกับ '+a['title'],a['goal']],
 ['ทายผลก่อนรัน','C++17',t['snippet'],'เลือกหนึ่งคำตอบ',t['quiz']+'\n\n'+'\n'.join(str(i+1)+') '+x for i,x in enumerate(t['choices']))],
 ['คำตอบ · '+t['choices'][t['correct']],'เหตุผล',t['why'],'จุดสังเกต',a['hint']],
 [a['title'],'ข้อมูลนำเข้า',a['spec'],'ลองแทนค่า','Input\n'+a['sample']+'\nOutput    '+a['answer']],
 [b['title'],'โจทย์ประยุกต์',b['goal'],'คำใบ้',b['hint']]]
 f=Path('slides')/(t['id']+'.typ');q=lambda x:json.dumps(x,ensure_ascii=False)
 f.write_text('#import "theme.typ": deck\n#deck('+q(t['level'])+','+q(t['unit'])+',('+',\n'.join('('+','.join(map(q,row))+')' for row in pages)+'))')
 run(['typst','compile',f]);pdf=f.with_suffix('.pdf')
 import re
 assert re.search(r'Pages:\s+5\b',run(['pdfinfo',pdf]).stdout),t['id']
 run(['pdftoppm','-scale-to','1120','-png',pdf,f.with_suffix('')])
if __name__=='__main__':
 with tempfile.TemporaryDirectory() as tmp:
  header=Path(tmp)/'support.h';header.write_text(cpp)
  run(['g++','-std=c++17','-x','c++-header',header,'-o',str(header)+'.gch'])
  with concurrent.futures.ThreadPoolExecutor(5) as pool:
   import sys
   selected=lessons
   if '--math' in sys.argv:
    previous=json.loads(Path('archive.json').read_text())
    selected=lessons[24:]
    lessons[:24]=previous[:24]
   list(pool.map(build,[p for t in selected for p in t['problems']]))
   for i,t in enumerate(lessons):
    if t not in selected:continue
    t['correct']=(i*5+1)%3;t['choices'].insert(t['correct'],t['choices'].pop(0))
   dump('archive.json',lessons)
   list(pool.map(slide,selected))
 print('passed')
