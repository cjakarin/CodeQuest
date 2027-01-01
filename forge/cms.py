"""Run from alpha after build30.py."""
from pathlib import Path
from zipfile import ZipFile,ZIP_DEFLATED
from io import BytesIO
import json,subprocess as sp,tempfile,hashlib,concurrent.futures,time
from variety import *
import sys,shutil,os
sys.path.insert(0,str(Path.home()/'.codex/skills/cp/scripts'))
from create_testcase_zip import create
compiler=sp.check_output(['g++','--version'],text=True,timeout=5).splitlines()[0]
prior=json.loads(Path('forge/prior.json').read_text())
read=lambda f:json.loads(Path(f).read_text())
Q=read('forge/qa.json')
S=read('forge/search.json')
course=read('course.json')
items=sorted([(t['world'],p) for t in course for p in t['problems']],key=lambda t:t[1]['id'])
quote=lambda s:json.dumps(s,ensure_ascii=False)
head='''#set text(font:"Sarabun",size:12pt,lang:"th")
#set page(paper:"a4",margin:(x:22mm,y:20mm),numbering:"1")
#set par(leading:0.8em,spacing:1em)
#set table(inset:9pt,stroke:0.5pt+rgb("cbd5e1"))
#show raw: set text(size:10pt)
'''
anchor=[0,0,2,1,4,4,14,2,3,14,7,6,5,7,3,7,14,12,13,8,13,4,17,9,4,11,10,11,12,13]
notes=['อ่านสามช่องสองรอบแทนการรวมและพิมพ์ข้อความ','คำนวณสองรายการที่มีสูตรต่างกันตามบท','ใช้หารปัดขึ้นหรือเศษของสองแถวแทนการนับช่วง','แยกการปัดส่วนลดและอัตราขยายก่อนรวมสองรอบ','เลือกผลต่อแถวโดยไม่จับคู่ข้ามรายการ','ตรวจเงื่อนไขผสมแทนการจับคู่หลังเรียง','สร้างลำดับผลย่อยแทนการปรับให้ทั้งชุดไม่ลด','หาผลรวมลำดับต่อค่าและถ่วงน้ำหนัก','ใช้ข้อมูลที่รับมาทีละค่าแทนการกรองเลขในช่วง','หาสถิติของทุกส่วนต้นแทนต้นทุนการปรับค่า','นับรูปตามสูตรขนาดต่อแถวโดยไม่มีคำถามสี่เหลี่ยม','สรุปหน้าต่างคงที่ ไม่มีการแก้ไขออนไลน์','นำค่าจากทุกส่วนต้นมาคำนวณต่อ รวมถึงรอยต่อและคู่กระจก','ใช้แถว คอลัมน์ หรือจุดตัดแทนคำถามสี่เหลี่ยม','ใช้ฟังก์ชันประเมินค่าที่รับมาแทนการไล่จำนวนเต็ม','คำนวณตามพิกัดคู่ต่อจุดโดยไม่มีคำถามพื้นที่','จำลองสถานะทีละเหตุการณ์แทนปรับลำดับให้ไม่ลด','จับคู่ตามลำดับหรือสะสมรางวัล ไม่มีการหาจำนวนเรือต่ำสุด','นับจำนวนรอบและคู่ทั้งชุดแทนการหาคู่เป้าหนึ่งคู่','ใช้จำนวนเฉพาะ ห.ร.ม. หรือ ค.ร.น. ไม่ได้รายงานจำนวนตัวหาร','นับวิธีจากเงื่อนไขแทนการพิมพ์คู่เดียว','ถามอันดับหรือช่วงทั้งหมดแทนการจับคู่ผู้สมัคร','ใช้การเรียกซ้ำที่ขนาดเล็กและกรณีฐานต่างกัน','ลองช่วงหรือชุดย่อยจำกัดหกตัวแทนการแบ่งสองกลุ่ม','รักษาอันดับเดิมและการเสมอกันแทนการจับคู่','แทรกตามกฎและรายงานค่าสถิติ ไม่มีลำดับการคัดออกแบบวงกลม','หอฝึกใช้กองเหมือนกัน แต่เก็บระยะแล้วสรุปอีกชั้น ไม่ส่งดัชนีทุกตำแหน่ง','จัดคิวที่รับรายการใหม่หรือหน้าต่าง แทนการคัดคนออกแบบวงกลม','รับตามลำดับและปรับสถานะทุกครั้ง ไม่มีการจับคู่เพื่อลดจำนวนเรือ','นับช่วงหรือคัดสามอันดับแทนการค้นเพียงคู่เดียว']
notes[:3]=['เลือกช่องตามความหมายแล้วแปลงค่าเป็นคำตอบตัวเลข ไม่ต่อสตริง','จำลองค่าใช้จ่ายและพื้นที่เน้นลำดับการคำนวณ','ใช้เศษและการปัดขึ้นกับเวลาและการบรรจุ']
first_sources=read('forge/first-search.json')
def compare(p):
 i=p['slot']
 anchor=0 if i<=6 else 2 if i in [10,11,12,16] else 3 if i in [9,14] else 4 if i in [8,13,15] else 1
 note=['อ่านและจัดข้อมูลตามตำแหน่งที่ระบุโดยตรง ไม่มีการแลกค่าตามลำดับคำสั่ง','แยกจำนวนของออกจากหน่วยเงินและกำหนดลำดับคำตอบ ไม่ต่อข้อความกับผลรวม','หาขอบหรือจุดแบ่งแทนจำนวนช่องหลังลบแถวและคอลัมน์','หาจำนวนของรวมโดยคูณขนาดกลุ่ม ไม่หาจำนวนกลุ่มที่บรรทุกได้','คิดผลต่างแบบมีเครื่องหมาย ไม่ตัดค่าลบเป็นศูนย์'][anchor]
 return '\n### '+p['id']+' '+p['title']+'\nRELATED • '+first_sources['anchors'][anchor]+'\n'+note+'\n'+p['goal']+'\n'+p['spec']+'\n'+p['output']+'\n'+p['proof']+'\n'
first_notice='# World 01 • 2027-01-01\nตรวจกลุ่มโจทย์พื้นฐานจากคำค้นร่วมกัน การอ่านเขียนและสูตรคณิตศาสตร์พื้นฐานพบได้ทั่วไป ไม่รับประกันความใหม่ ผลค้นอาจไม่ครอบคลุมคลังปิด\n'+'\n'.join('- '+r['query']+' • '+' '.join(r['links']) for r in first_sources['search'])+'\n'
Path('forge/first-novelty-report.md').write_text(first_notice+''.join(compare(p) for w,p in items if w==1))
def novelty(w):
 if w==1:return first_notice
 src=S['queries'][w-1]
 return f"## World {w:02} • {names[w-1]}\n"+'\n'.join('- '+q for q in src['q'])+'\nคล้ายในระดับเทคนิคหรือหัวข้อ • '+S['anchors'][anchor[w-1]]+' • '+notes[w-1]+'\n'+'\n'.join('- '+l for l in src['links'][:4])+'\n'
notice='# ตรวจงานใกล้เคียง • 2027-01-01\nค้นแบบกลุ่มหัวข้อ 30 กลุ่ม ไม่ได้ค้นแยก 540 ข้อ ใช้แบบฝึกต่อยอดกลไกมาตรฐาน ไม่รับรองความใหม่หรือความครอบคลุมคลังปิด ลิงก์เปรียบเทียบเป็นตัวอย่างในหัวข้อเดียวกัน บางข้อใช้เพียงทักษะพื้นฐานร่วมกัน\n'
notice+=Path('forge/revision-plan.md').read_text()
notice+='\n'+quote(json.loads(Path('forge/revision-search.json').read_text()))+'\n'
Path('forge/novelty-report.md').write_text(notice+'\n'.join(novelty(w)+'\n'+'\n'.join('- '+p['id']+' '+p['goal'] for v,p in items if v==w) for w in range(1,31)))
only='--first' in sys.argv
if only:items=[pair for pair in items if pair[0]==1]
def statement(pair):
 w,p=pair;id=p['id']
 a,b=('ทุกค่าไม่เกิน 10','มีอย่างน้อยหนึ่งค่าเกิน 10') if w<=6 else ('n ไม่เกิน 4','n มากกว่า 4')
 src=head+f'''= {p['title']} · {id}
2 วินาที / 256 MiB / Standard input และ Standard output

#text({quote(p['goal'].split(' • ')[-1])})

== ข้อมูลนำเข้า
{p['spec']}

== ข้อมูลส่งออก
#text({quote(p.get('output','จำนวนเต็มคำตอบหนึ่งค่า'))})

== ตัวอย่าง
#table(columns:(1fr,1fr),[*Input*],[*Output*],[#raw({quote(p['sample'])})],[#raw("{p['answer']}")])

== คะแนน
#table(columns:(auto,1fr,auto),[กลุ่ม],[เงื่อนไข],[คะแนน],[1],[{a}],[30],[2],[{b}],[70])
ต้องผ่านทุกกรณีในกลุ่มจึงได้คะแนนของกลุ่มนั้น
'''
 f=tmp/(id+'.typ');f.write_text(src)
 sp.run(['typst','compile',f],check=True,timeout=25)
 pdf=f.with_suffix('.pdf')
 assert 'Pages:           1' in sp.check_output(['pdfinfo',pdf],text=True)
 sp.run(['pdftoppm','-singlefile','-scale-to','640','-png',pdf,images/id],check=True,timeout=15,cwd=tmp)
 return src,pdf.read_bytes()
def add(pair,docs):
 w,p=pair;id=p['id'];d=Path('quest')/id;qa=Q[id]
 hashes={}
 def put(f,s):
  hashes[f]=hashlib.sha256(s if isinstance(s,bytes) else s.encode()).hexdigest()
  z.writestr('alpha/'+id+'/'+f,s)
 n=p.get('count',24)
 plan=Path('forge/first-plan.md' if w==1 else 'forge/design.md').read_text()
 seed=271000+p['slot'] if w==1 else w*1000+p['slot']
 groups=[dict(id=1,score=30,testcases=list(range(8))),dict(id=2,score=70,testcases=list(range(8,n)))]
 cons=['max <= 10','10 < max <= 100'] if w<=6 else ['n <= 4','4 < n <= '+str(8 if w==14 else 60)]
 yaml=f"""name: {id}
title: {p['title']}
n_input: {n}
score_mode: max
token_mode: disabled
time_limit: 2.0
memory_limit: 256
primary_language: th
score_type: GroupMin
score_type_parameters: [[30, 8], [70, {n-8}]]
total_value: 100
subtasks:
"""
 for group,con in zip(groups,cons):yaml+=f"""  - id: {group['id']}
    score: {group['score']}
    constraint: "{con}"
    testcases: {group['testcases']}
"""
 put('task.yaml',yaml)
 put('statement/statement.typ',docs[0]);put('statement/statement.pdf',docs[1])
 put('statement/starter.cpp',p['starter'])
 put('novelty-report.md',first_notice+compare(p) if w==1 else notice+novelty(w)+p['goal']+'\n'+p['spec']+'\n'+p['hint'])
 for group,con in zip(groups,cons):
  group.update(constraint=con,method="solution.cpp / alternative.cpp",count=len(group['testcases']))
 put('sol/hints.md','\n\n'.join(str(i+1)+'. '+line for i,line in enumerate(p['hints']+['ดู sol/solution.cpp และ sol/alternative.cpp'])))
 put('sol/editorial.md',p['example']+'\n\n'+p['proof']+'\n\n'+plan+'\n'+quote(groups))
 for k in ['solution','alternative']:put('sol/'+k+'.cpp',(d/(k+'.cpp')).read_text())
 for i,s in enumerate(qa['mutants']):put(f'sol/wrong{i+1}.cpp',s)
 put('gen/GEN',''.join(('# ST: 30\n' if i==0 else '# ST: 70\n' if i==8 else '')+f'# COPY: ../input/input.{i:03}\n' for i in range(n)))
 # Frozen reproducible inputs, with the original rules and seed included in the contest.
 frozen=[(d/'input'/f'input.{k:03}').read_text() for k in range(n)]
 generator='import sys\ninputs='+repr(frozen)+'\nfor i in sys.argv[1:]:sys.stdout.write(inputs[int(i)])\n'
 put('gen/generate.py',generator)
 work=tmp/id;work.mkdir()
 (work/'generate.py').write_text(generator)
 assert sp.check_output([sys.executable,'-I','generate.py',*map(str,range(n))],cwd=work,text=True,timeout=5)==''.join(frozen)
 (work/'task.yaml').write_text(yaml)
 for side in ('input','output'):(work/side).symlink_to((d/side).resolve())
 val=f'''import sys
def check(text,k):
 w={w}
 rows=text.splitlines()
 if w<=6:
  assert len(rows)==1 and len(rows[0].split())=={p['size']}
  vals=list(map(int,text.split()))
  assert min(vals)>=1 and max(vals)<=100 and (max(vals)<=10)==(k<8)
 else:
  n=int(rows[0])
  assert 1<=n<=(8 if w==14 else 60) and (n<=4)==(k<8)
  assert len(rows)==(n+1 if w==14 else 2)
  if w==13:assert len(rows[1])==n and all(c in "ABC" for c in rows[1])
  else:assert all(len(row.split())==n and all(1<=int(v)<=50 for v in row.split()) for row in rows[1:])
if __name__=="__main__":check(sys.stdin.read(),int(sys.argv[1]))
'''
 put('gen/validate.py',val)
 env={'__name__':'validation'};exec(compile(val,'validate.py','exec'),env)
 buf=BytesIO();cases=[]
 with ZipFile(buf,'w',ZIP_DEFLATED) as zz:
  for k in range(n):
   info=dict(index=k,seed=seed if w==1 else (780000+100*w+p['slot'] if k>=24 else 100000*w+100*p['slot']+k),repair_seed=None if w==1 else 78321+100*w+p['slot'],category=("sample" if k==2 else "small" if k<8 else "boundary" if k<16 else "boss-max" if k>=24 and w>1 else "mixed-max"),group=1+(k>=8),ns=[qa['ns'][k],qa['ns'][n+k]])
   for folder in ['input','output']:
    f=f'{folder}.{k:03}';s=(d/folder/f).read_bytes()
    if folder=='input':
     env['check'](s.decode(),k)
     assert s.decode()==frozen[k]
    else:assert len(s.split())==len(p["answer"].split()) and " ".join(str(int(v)) for v in s.split())+'\n'==s.decode()
    info[folder]=hashlib.sha256(s).hexdigest()
    zz.writestr(f,s);put(folder+'/'+f,s)
   cases.append(info)
 nested=create(work)
 nested.pop('path',None)
 put('testcase.zip',(work/'testcase.zip').read_bytes())
 put('validation-report.json',quote(dict(status='passed',compiler=compiler,hashes=hashes,testcase_zip=nested,oracle_count=n+20,stress_count=20,stress_seed=seed,generator_smoke_test=True,cms_import='not installed',novelty=dict(report='novelty-report.md',checked_at='2027-01-01',scope='topic search',verdict='STRONGLY_SIMILAR' if id=='z29p18' or (w==27 and p['slot'] in (3,10,15,18)) else 'RELATED',candidates=([first_sources['anchors'][0]] if w==1 else [S['anchors'][anchor[w-1]]]+(['https://cses.fi/problemset/task/1074/'] if id=='z29p18' else ['https://cses.fi/problemset/task/1645/'] if w==27 and p['slot'] in (3,10,15,18) else []))),testcase_count=n,scoring=dict(type='GroupMin',groups=groups),cases=cases,solutions=[dict(compiled=True,passed=n,file=f,score=100,groups=[dict(id=g['id'],score=g['score'],passed=len(g['testcases']),max_ns=max(qa['ns'][i*n+k] for k in g['testcases'])) for g in groups]) for i,f in enumerate(['solution.cpp','alternative.cpp'])],validator=dict(compiled=True,passed=n,language='Python'),common_wrong_solutions=[dict(compiled=True,killed_by=k) for k in qa['wrong']],sample=dict(verified=True,index=2),environment='C++17 -O0, elapsed ns per standalone run including startup, timeout 2 s' if w==1 else 'g++ C++17 -O0 batch per world, elapsed ns per call excluding startup, 20 s batch timeout, 0.5 s per-call check',coverage=plan)))
with tempfile.TemporaryDirectory() as folder,ZipFile('../CodeQuest-World01-CMS.zip' if only else '../CodeQuest-Alpha30-CMS.zip','w',ZIP_DEFLATED) as z,concurrent.futures.ThreadPoolExecutor(6) as pool:
 tmp=Path(folder)
 images=Path(os.environ.get('ALPHA_RENDERS',folder)).resolve()
 images.mkdir(exist_ok=True,parents=True)
 for src in (['first.py','selfstudy.py','primers.py','first-search.json','first-novelty-report.md','first-plan.md']+([] if only else ['prereqs.py','contexts.py','missions.py','field.py','route.json','baseline.json','revision-search.json','revision-plan.md','early.py','series.py','model.py','short.py','variety.py','design.md','prior.json','search.json','novelty-report.md'])):z.write(Path('forge')/src,'alpha/forge/'+src)
 z.writestr('alpha/README.md','CMS italy_yaml • รัน cmsImportContest -i -L italy_yaml alpha จากโฟลเดอร์ที่แตกไฟล์ โปรดตรวจ options ของรุ่น CMS ก่อนใช้ ยังไม่ได้ทดลองนำเข้าจริง')
 z.writestr('alpha/contest.yaml','name: alpha\ndescription: CodeQuest Alpha\ntasks:\n'+''.join('  - '+p['id']+'\n' for w,p in items)+'users: []\ntoken_mode: disabled\n')
 for pair,docs in zip(items,pool.map(statement,items)):add(pair,docs)
