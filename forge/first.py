"""World 01. Run from alpha with python3 forge/first.py."""
from pathlib import Path
import json, random, sys, math, re, ast, subprocess as sp, tempfile, time, hashlib
sys.path.insert(0,str(Path.cwd()))
# title, names, story, output, sample, expected by hand, data flow, alternate, mutants, guided discovery
data="""วิทยุทวนเลข|ช่อง|สถานีส่งหมายเลข a มาให้เครื่องรับ ทวนหมายเลขที่ได้รับกลับไปหนึ่งครั้ง|หมายเลขช่อง|7|7|a|a|0;7|ค่าที่ได้จากสถานีอยู่ที่ไหน|เลขอาจเปลี่ยนทุกครั้งที่รัน|รับค่าเข้า a แล้วส่ง a ออกโดยตรง
เข็มกลัดอาสา|รุ่น สี|เข็มกลัดมีเลขรุ่น a และรหัสสี b เครื่องพิมพ์สีต้องการเฉพาะรหัสสี|รหัสสี|8 3|3|b|b|a;a+b|เครื่องพิมพ์ต้องการช่องที่เท่าไร|ต้องอ่านเลขรุ่นผ่านไปก่อน|อ่านทั้งสองช่อง แต่ส่งออกเฉพาะตัวที่สอง
ประตูกลาง|ซ้าย กลาง ขวา|มีป้ายเรียงจากซ้ายไปขวา a b c อ่านเลขป้ายตรงกลางตามตำแหน่ง แม้เลขจะซ้ำกัน|เลขป้ายกลาง|2 9 4|9|b|b|a;c|กลางหมายถึงตำแหน่งหรือขนาดของเลข|เลขใหญ่ที่สุดก็อยู่ตรงกลางได้|เลือกช่องที่สองจากสามช่องตามลำดับเดิม
ป้ายรถเที่ยวกลับ|ต้นทาง ปลายทาง|รถวิ่งจากสถานี a ไปสถานี b ป้ายขากลับต้องแสดงต้นทางใหม่ก่อนปลายทางใหม่|ต้นทางและปลายทางของเที่ยวกลับ|6 2|2 6|b,a|b,a|a,b;a,a|ขากลับรถเริ่มที่ไหน|ปลายทางเดิมคือต้นทางใหม่|เก็บสองค่าแล้วสั่งพิมพ์ย้อนลำดับโดยเว้นช่องว่าง
สะพานสองฝั่ง|ฝั่งซ้าย เกาะ ฝั่งขวา|เรือสำรวจส่งรหัสฝั่งซ้าย a เกาะ b และฝั่งขวา c รายงานเฉพาะฝั่งทั้งสองจากซ้ายไปขวา|รหัสสองฝั่ง|4 7 9|4 9|a,c|a,c|a,b;c,a|มีตำแหน่งใดที่ไม่ต้องพิมพ์|เกาะอยู่ระหว่างสองฝั่ง|อ่านสามค่า เลือกช่องแรกกับช่องสุดท้าย
ตรารถไฟ|หัว กลาง ท้าย|ช่างทำตรารถไฟรับหมายเลข a b c ต้องการตราสมมาตร เริ่มจากหัวไปท้ายแล้วกลับมาหัว โดยพิมพ์ท้ายเพียงครั้งเดียว|หมายเลขบนตรา 5 ตัว|1 4 6|1 4 6 4 1|a,b,c,b,a|a,b,c,b,a|a,b,c,c,b,a;a,b,c,a,b|จุดกลับตัวควรปรากฏกี่ครั้ง|ตรามีห้าช่องและมี c ตรงกลาง|พิมพ์สามช่องแรก แล้วพิมพ์สองช่องแรกย้อนกลับ
สะสมดาว|เช้า เย็น|เก็บดาวตอนเช้า a ดวง ตอนเย็นได้เพิ่ม b ดวง หาจำนวนดาวรวมของวัน|จำนวนดาว|4 5|9|a+b|b+a|a-b;a*b|ทั้งสองช่วงเก็บของชนิดเดียวกันหรือไม่|ไม่มีการใช้ดาวระหว่างวัน|รวมของสองกองด้วยการบวก
สายวัดหุ่นยนต์|เดินหน้า ถอยหลัง|เริ่มที่ตำแหน่ง 0 เดินหน้า a ก้าวแล้วถอย b ก้าว ทิศไปข้างหน้าเป็นบวก|ตำแหน่งสุดท้าย ติดลบได้|3 8|-5|a-b|0-(b-a)|b-a;a+b|ถอยไกลกว่าที่เดินหน้าจะอยู่ฝั่งใด|ทิศถอยมีเครื่องหมายลบ|ใช้ระยะเดินหน้าลบระยะถอย ไม่สลับข้าง
ตะกร้าผลไม้|ตะกร้า ผลต่อตะกร้า|มีตะกร้า a ใบ แต่ละใบมีส้ม b ผล นับส้มทุกผล|จำนวนส้มรวม|6 4|24|a*b|b*a|a+b;a*b+b|ถ้าวางตะกร้าเพิ่มหนึ่งใบ ส้มจะเพิ่มเท่าไร|ทุกใบมีส้มเท่ากัน|จำนวนกลุ่มคูณจำนวนต่อกลุ่ม
เสาธงริมทาง|ช่วง ธงต่อเสา|ทางตรงแบ่งเป็น a ช่วง ติดเสาที่ปลายทั้งสองกับทุกจุดแบ่ง ใช้เสาร่วมกันระหว่างช่วง เสาละ b ธง|จำนวนธงที่ต้องเตรียม|3 2|8|posts=a+1,flags=posts*b>flags|a*b+b|a*b;2*a*b|ถ้ามีหนึ่งช่วง ต้องใช้กี่เสา|นับเสาต้นแรกหนึ่งต้น แล้วเพิ่มหนึ่งต้นต่อช่วง|หาเสาให้ครบก่อนคูณธงต่อเสา
รอบสนาม|กว้าง ยาว รอบ|วิ่งรอบสนามสี่เหลี่ยมผืนผ้ากว้าง a เมตร ยาว b เมตร ครบ c รอบ|ระยะทางรวมเป็นเมตร|3 7 2|40|lap=2*(a+b),dist=lap*c>dist|2*a*c+2*b*c|(a+b)*c;a*b*c|หนึ่งรอบผ่านด้านใดบ้าง|ด้านกว้างและด้านยาวปรากฏอย่างละสองครั้ง|หาความยาวรอบรูปแล้วคูณรอบ
กรอบรูปสีฟ้า|กว้าง สูง ขอบ|รูปกว้าง a สูง b ช่อง ติดกรอบนอกหนา c ช่องทั้งสี่ด้าน รวมมุมทั้งสี่ หาจำนวนช่องของกรอบอย่างเดียว|พื้นที่กรอบ|4 3 1|18|outer=(a+2*c)*(b+2*c),frame=outer-a*b>frame|2*c*(a+b)+4*c*c|(a+c)*(b+c)-a*b;2*c*(a+b)|กรอบทำให้ความกว้างเพิ่มกี่ด้าน|หาพื้นที่รวมแล้วหักพื้นที่รูปออก|เพิ่มความหนาสองครั้งต่อมิติ วิธีแยกแถบต้องนับมุมสี่มุมด้วย
กระบอกลูกแก้ว|หลอด ลูกต่อหลอด ลูกแยก|มีลูกแก้ว a หลอด หลอดละ b ลูก และลูกแยกอีก c ลูก โปรแกรมตั้งต้นนับลูกแยกผิด แก้ให้ได้ยอดจริง|จำนวนลูกแก้วทั้งหมด|5 3 2|17|packed=a*b,total=packed+c>total|c+b*a|a*(b+c);a*b|ลูกแยกมีชุดเดียวหรือทุกหลอด|สิ่งที่อยู่นอกหลอดไม่ควรถูกคูณด้วยจำนวนหลอด|คูณเฉพาะลูกในหลอด แล้วบวกลูกแยกครั้งเดียว
เหรียญร้านเกม|เงินตั้งต้น รอบ ราคา|มีเงิน a บาท เล่น b รอบ รอบละ c บาท โปรแกรมเดิมลบผิดลำดับ แก้ให้คำนวณยอดสุทธิแม้เงินไม่พอ|เงินที่เหลือ ติดลบได้|9 3 4|-3|cost=b*c,left=a-cost>left|0-(c*b-a)|(a-b)*c;a-b-c|ค่าใช้จ่ายทั้งหมดคืออะไร|เงินตั้งต้นมีครั้งเดียว|คำนวณค่าเล่นทุกรอบให้เสร็จก่อนลบออกจากเงินตั้งต้น
ห้องเรียนเคลื่อนที่|แถว ที่ต่อแถว ปิดซ่อม นักเรียน|รถห้องเรียนมี a แถว แถวละ b ที่ ปิดซ่อม c ที่ มีนักเรียน d คน ใช้ยอดสุทธิแบบมีเครื่องหมายแม้ปิดเกินความจุ|จำนวนที่ใช้ได้สุทธิ และจำนวนที่เหลือหลังรับนักเรียน ติดลบได้|4 3 2 9|10 1|usable=a*b-c,free=usable-d>usable,free|b*a-c,a*b-(c+d)|a*b,a*b-d;a*b-c,a*b-d|ทั้งสองคำตอบใช้จำนวนใดร่วมกัน|หักที่ซ่อมก่อนนับนักเรียน|เก็บจำนวนที่ใช้ได้ แล้วนำไปลบจำนวนนักเรียน พิมพ์ทั้งสองขั้น
แปลงดอกไม้ต่อกัน|แปลง ด้าน ราคา|นำแปลงจัตุรัส a แปลง ด้านละ b เมตร มาต่อเป็นแถวตรงให้ด้านชนเต็มด้าน ล้อมรั้วเฉพาะขอบนอก เมตรละ c บาท|ความยาวรั้วเป็นเมตร และค่าใช้จ่ายเป็นบาท|3 4 2|32 64|length=a*b,rim=2*(length+b),cost=rim*c>rim,cost|2*b*(a+1),2*b*c*(a+1)|4*a*b,4*a*b*c;2*a*b,2*a*b*c|ด้านที่ติดกันยังต้องใช้รั้วไหม|ภาพรวมเป็นสี่เหลี่ยมผืนผ้ายาวหลายแปลง|นับด้านยาวสองด้านและปลายสั้นสองด้าน แล้วแปลงเมตรเป็นบาท
โพสต์การ์ดสองเมือง|ซองแดง ใบแดง ซองฟ้า ใบฟ้า ย้าย|แต่ละซองแดงมี b ใบ จำนวน a ซอง แต่ละซองฟ้ามี d ใบ จำนวน c ซอง ย้ายการ์ด e ใบจากกองแดงไปกองฟ้า บันทึกเป็นยอดบัญชีที่ติดลบได้|ยอดแดงหลังย้าย ยอดฟ้าหลังย้าย และยอดรวมทั้งสองสี|3 4 2 5 3|9 13 22|red=a*b-e,blue=c*d+e,total=red+blue>red,blue,total|b*a-e,e+d*c,a*b+c*d|a*b-e,c*d+e,a*b+c*d+e;a*b+e,c*d-e,a*b+c*d|การย้ายทำให้จำนวนรวมเปลี่ยนหรือไม่|กองหนึ่งลดเท่ากับอีกกองที่เพิ่ม|บันทึกยอดหลังย้ายทั้งสองสี รวมแล้วต้องเท่ากับยอดก่อนย้าย
รอบสุดท้ายของโรงละคร|แถว ที่ต่อแถว ผู้ใหญ่ เด็ก ราคาผู้ใหญ่ ค่าเวที|โรงละครมี a แถว แถวละ b ที่ ขายบัตรผู้ใหญ่ c คน เด็ก d คน ผู้ใหญ่จ่ายคนละ e บาท เด็กจ่ายน้อยกว่าผู้ใหญ่ 1 บาทต่อคน จ่ายค่าเวที f บาทครั้งเดียว บันทึกยอดขายทั้งหมดแม้ขายเกินที่นั่ง|ที่นั่งคงเหลือ รายรับก่อนหักค่าเวที และเงินสุทธิ ตามลำดับ ค่าคงเหลือและเงินสุทธิติดลบได้|3 5 8 4 6 9|3 68 59|people=c+d,seats=a*b-people,income=c*e+d*(e-1),net=income-f>seats,income,net|a*b-c-d,(c+d)*e-d,(c+d)*e-d-f|a*b-c-d,(c+d)*e,(c+d)*e-f;a*b-c-d,c*e+d*(e-1),c*e+d*(e-1)-f*(c+d)|คำตอบใดนับเป็นที่นั่ง และคำตอบใดนับเป็นบาท|เด็กแต่ละคนลด 1 บาท ส่วนค่าเวทีหักครั้งเดียว|แยกสมุดที่นั่งกับสมุดเงิน ตรวจรายรับอีกวิธีด้วยราคาเต็มทุกคนลบจำนวนเด็ก""".splitlines()
ranks=['อุ่นเครื่อง']*3+['พื้นฐาน']*4+['ประยุกต์']*4+['คณิตศาสตร์']+['หาจุดผิด']*2+['คณิตศาสตร์']+['ท้าทาย']*2+['World Boss']
# reference models use money flows, explicit repetitions and small geometry
def oracle(i,v):
 a,b,c,d,e,f=(v+[0]*6)[:6]
 return [
 lambda:[a],lambda:[v[-1]],lambda:v[1:2],lambda:v[::-1],lambda:v[::2],lambda:v+v[-2::-1],
 lambda:[sum(v)],lambda:[sum([a,-b])],lambda:[sum([b]*a)],lambda:[sum([b]*(a+1))],
 lambda:[sum([a,b,a,b]*c)],lambda:[2*c*a+2*c*(b+2*c)],
 lambda:[sum([b]*a+[c])],lambda:[a-sum([c]*b)],lambda:[sum([b]*a)-c,sum([b]*a)-sum([c,d])],
 lambda:[sum([b]*(2*a+2)),sum([b*c]*(2*a+2))],
 lambda:[sum([b]*a)-e,sum([d]*c)+e,sum([b]*a+[d]*c)],
 lambda:[sum([b]*a)-sum([c,d]),sum([e]*c+[e-1]*d),sum([e]*c+[e-1]*d)-f]][i-1]()
data[12:15]=[data[14],data[12],data[13]]
ranks[12:15]=['คณิตศาสตร์','หาจุดผิด','หาจุดผิด']
def answer(i,v):return oracle({13:15,14:13,15:14}.get(i,i),v)
join=lambda v:' '.join(map(str,v))
def parse(i):
 title,names,goal,output,sample,hand,rule,alt,bad,ask,tip,proof=data[i-1].split('|')
 labels=names.split();keys='abcdef'[:len(labels)]
 setup,_,outputs=rule.rpartition('>')
 steps=[s.split('=') for s in setup.split(',') if s]
 expected=answer(i,list(map(int,sample.split())))
 assert join(expected)==hand,(i,expected,hand)
 def tree(expr):
  def visit(node):
   if isinstance(node,ast.BinOp):return [{ast.Add:'+',ast.Sub:'-',ast.Mult:'*'}[type(node.op)],visit(node.left),visit(node.right)]
   if isinstance(node,ast.Name):return node.id
   return node.value
  return visit(ast.parse(expr,mode='eval').body)
 flow=dict(labels=labels,steps=[[k,tree(expr)] for k,expr in steps],out=[tree(expr) for expr in outputs.split(',')])
 pseudo='อ่าน '+join(keys)+'\n'+''.join(f'{k} ← {expr}\n' for k,expr in steps)+'แสดง '+outputs.replace(',',' แล้ว ')
 example='เมื่อรับ '+sample+' จะได้ '+hand+' เพราะ'+proof
 altNote='ประกาศตัวแปรให้ครบแล้วอ่านด้วย cin ครั้งเดียว จากนั้นพิมพ์ตามลำดับที่กำหนด' if i<=6 else 'คำนวณจากช่องข้อมูลโดยตรงด้วยสูตร '+alt+' ตามลำดับ'
 return dict(id=f'z01p{i:02}',title=title,rank=ranks[i-1],slot=i,goal=goal,spec='จำนวนเต็ม '+str(len(keys))+' ค่าในหนึ่งบรรทัด คั่นด้วยช่องว่าง ทุกค่าอยู่ในช่วง 1 ถึง 100\n'+' · '.join(k+' = '+v for k,v in zip(keys,labels)),output='พิมพ์'+output+(' ในบรรทัดเดียว คั่นด้วยช่องว่าง' if len(expected)>1 else ''),size=len(keys),sample=sample,answer=hand,hand=hand,example=example,hint=proof,hints=[ask,tip,proof,pseudo],flow=flow,proof=proof+' อีกวิธีคือ'+altNote+' จำนวนตัวแปรที่ใช้คงที่ตามจำนวนข้อมูลที่โจทย์กำหนด',groups='กลุ่มแรกทุกค่าไม่เกิน 10',count=32 if i>=16 else 24),keys,steps,outputs,alt,bad.split(';')
def generate(i):
 p,keys,*_=parse(i);n=len(keys);r=random.Random(271000+i)
 fixed=[[1]*n,[10]*n,list(map(int,p['sample'].split())),[2,9,1,8,3,7][:n],[9,2,9,1,5,4][:n],[1,10]*n,[10,1]*n,list(range(2,n+2)),[11]*n,[100]*n,[100,1]*n,[1,100]*n,[99,98,97,96,95,94],[11,9,11,1,1,100],[1,1,100,100,1,99],[100,100,1,1,100,1]]
 tests=[]
 for j in range(p['count']+20):
  if n==1:v=[[1,10,7,2,9,4,6,8,11,100,99,12,80,64,50,42][j]] if j<16 else []
  else:v=fixed[j][:n] if j<len(fixed) else []
  while not v or v in tests or (j<8 and max(v)>10) or (8<=j<p['count'] and max(v)<=10):v=[r.randint(1,10 if j<8 else 100) for _ in keys]
  tests.append(v)
 return tests
def source(keys,steps,out,alt=False,starter=False):
 read=''.join('long long '+v+' = 0;cin >> '+v+';' for v in keys)
 if alt:
  read='long long '+','.join(v+'=0' for v in keys)+';cin>>'+'>>'.join(keys)+';'
 code=''.join('long long '+k+'='+v+';' for k,v in steps)+"cout << "+" << ' ' << ".join(out.split(','))+" << '\\n';"
 if starter:code='// เขียนคำสั่งแสดงผลที่นี่\n'
 return '#include <iostream>\nusing namespace std;\nint main(){'+read+code+'return 0;}'
def run(cmd,cwd,inp='',timeout=20):
 r=sp.run(cmd,cwd=cwd,text=True,input=inp,capture_output=True,timeout=timeout)
 if r.returncode:raise ValueError(str(cmd)+r.stderr[:1000])
 return r
def dump(f,v):Path(f).write_text(json.dumps(v,ensure_ascii=False,indent=1))
def build(i):
 from capture import instrument,cpp
 from build import fmt
 p,keys,steps,out,alt,bad=parse(i)
 d=Path('quest')/p['id'];tests=generate(i);n=p['count']
 with tempfile.TemporaryDirectory() as tmp:
  wd=Path(tmp)
  sources=[source(keys,steps,out),source(keys,[],alt,True),*[source(keys,[],w) for w in bad],source(keys,[],out,starter=True)]
  sources=[run([fmt,"-style={BasedOnStyle: LLVM, InsertBraces: true}"],wd,s).stdout for s in sources]
  p['starter']=sources[2] if i in (14,15) else sources[-1]
  if i<=3:p['starter']=p['starter'].split('  long long')[0]+'  // ประกาศตัวแปร รับค่าด้วย cin แล้วพิมพ์ด้วย cout\n  return 0;\n}\n'
  src=sources[:4]+[cpp+'\n'+instrument(sources[0])]
  qa=dict(ns=[],wrong=[[],[]],mutants=sources[2:4]);trials=[]
  for j,s in enumerate(src):
   (wd/'code.cpp').write_text(s)
   run(['g++','-std=c++17','-O0','code.cpp','-o','main'],wd,timeout=45)
   for k in ([2,3,6] if j==4 else range(n+20 if j<2 else n)):
    x=tests[k];start=time.perf_counter_ns()
    r=run(['./main'],wd,join(x)+'\n',2);elapsed=time.perf_counter_ns()-start
    actual=r.stdout.strip();expect=join(answer(i,x))
    if j in (0,1,4):
     assert actual==expect,(i,k,actual,expect)
     if j==4:
      lines=r.stderr.splitlines();assert lines and '0' not in lines
      trials.append(dict(lines=lines,sample=join(x),answer=expect))
     elif k<n:qa['ns'].append(elapsed)
    elif actual!=expect:qa['wrong'][j-2].append(k)
  assert all(qa['wrong']),i
  for side in ['input','output']:
   (d/side).mkdir(parents=True,exist_ok=True)
   for k,x in enumerate(tests[:n]):(d/side/f'{side}.{k:03}').write_text(join(x if side=='input' else answer(i,x))+'\n')
   assert len(list((d/side).glob(side+'.*')))==n
  for j,f in enumerate(['solution','alternative']):(d/(f+'.cpp')).write_text(sources[j])
  dump(d/'replay.json',trials)
  print('verified',i,flush=True)
  return p,qa
lessons=[
 ('รับให้ครบ พิมพ์ให้ตรง','โปรแกรม C++ เริ่มทำงานใน main ใช้ cin >> a เพื่อเก็บเลขถัดไปใน a และใช้ cout << a เพื่อแสดงค่า','ลองสลับข้อมูลสองช่อง แล้วสังเกตว่าเปลี่ยนลำดับการพิมพ์ได้โดยไม่ต้องสลับค่าในตัวแปร','int a = 7, b = 2;\ncout << b << \' \' << a;',['7 2','2 7','27'],1,'b มีค่า 2 แล้วพิมพ์ช่องว่าง จากนั้นพิมพ์ a ซึ่งมีค่า 7'),
 ('แปลงเรื่องเป็นการคำนวณ','เริ่มจากขีดเส้นใต้หน่วย เช่น คน บาท และบาทต่อคน แล้วจึงเลือกว่าจะบวก ลบ หรือคูณ','C++ คูณก่อนบวก ถ้าคิดยอดรวมก่อนคูณให้ใส่วงเล็บล้อมสิ่งที่ต้องรวม','int a = 3, b = 4;\ncout << (a + 1) * b;',['7','13','16'],2,'รวม 3 กับ 1 ได้ 4 ก่อน แล้วคูณ 4 จึงได้ 16'),
 ('แยกงานและตรวจข้อผิดพลาด','ปัญหาหลายขั้นแก้ได้โดยให้ตัวแปรแต่ละตัวเก็บผลย่อยหนึ่งอย่าง ตั้งชื่อให้สื่อความหมายและระบุหน่วย','แยกยอดก่อนและหลังการเปลี่ยนแปลง ลองกรณีที่คำตอบเป็นศูนย์หรือติดลบด้วย','int sold = 3 * 4;\nint net = sold - 5;\ncout << sold << \' \' << net;',['12 7','7 12','12 17'],0,'ขายได้ 12 บาท จ่าย 5 บาท เหลือ 7 บาท พิมพ์รายรับก่อนเงินคงเหลือ')]
def assemble(ps):
 result=[]
 for j,(title,body,coach,snippet,choices,correct,why) in enumerate(lessons):
  result.append(dict(id=f'z01{j+1}',world=1,unit='โปรแกรมแรกและการรับส่งข้อมูล',level='World 01 · '+str(j+1),title=title,body=body,coach=coach,snippet=snippet,quiz='โค้ดนี้แสดงผลอย่างไร',choices=choices,correct=correct,why=why,problems=ps[j*6:j*6+6]))
 from selfstudy import enrich
 enrich(result)
 return result
if __name__=='__main__':
 from concurrent.futures import ThreadPoolExecutor
 for i in range(1,19):parse(i)
 if 'gate' in sys.argv:print('18 hand examples passed');sys.exit()
 with ThreadPoolExecutor(4) as pool:pairs=list(pool.map(build,range(1,19)))
 ts=json.load(open('course.json'));qa=json.load(open('forge/qa.json'))
 ts[:3]=assemble([p for p,_ in pairs]);qa.update({p['id']:q for p,q in pairs})
 dump('course.json',ts);dump('forge/qa.json',qa)
