import math,random,early,series
from itertools import combinations
from series import state
names='โปรแกรมแรกและการรับส่งข้อมูล|ตัวแปรและนิพจน์|หารและเศษ|คณิตศาสตร์ • ร้อยละและสัดส่วน|ทางเลือก if else|เงื่อนไขผสม|ลูป for และ while|คณิตศาสตร์ • ลำดับและผลรวม|คณิตศาสตร์ • เลขโดดและการหารลงตัว|สถิติพื้นฐาน|ลูปซ้อนและลวดลาย|อาร์เรย์และดัชนี|ข้อความ|ตารางสองมิติ|ฟังก์ชัน|คณิตศาสตร์ • พิกัดและเรขาคณิต|จำลองเหตุการณ์|สนามซ้อม TOI Zero|วิเคราะห์จำนวนครั้ง|คณิตศาสตร์ • จำนวนเฉพาะ ห.ร.ม. ค.ร.น.|คณิตศาสตร์ • หลักการนับ|เรียงและค้นหา|การเรียกซ้ำ|ลองครบทุกทาง|vector และ pair|linked list และ list|stack|queue และ deque|โจทย์ผสม|สนามซ้อมค่าย 1'.split('|')
def case(w,k):
 r=random.Random(9000+w*100+k)
 if w<=6:
  a=([[1]*6,[5]*6,[3,1,2,2,4,5],[2,2,2,3,4,5],[2,3,4,1,2,3],[5,1,5,1,5,1],[1,1,2,3,3,3],[3,5,1,4,2,5],[100]*6,[1,100,1,100,1,100],[99,100,1,100,99,2],[23,1,1,24,1,24],[50,50,100,49,51,99],[30,40,50,3,4,6],[100,3,2,1,6,4],[6,2,3,7,2,3]]+[[r.randint(1,100) for _ in range(6)] for j in range(8)])[k]
  return [a[:3],a[3:]]
 n=[1,2,4,4,3,2,4,4,5,6,7,8,5,6,7,8,8,6,5,7,8,8,8,8][k]
 if w!=14 and k>=12:n=[9,12,15,20,30,48,59,60,60,60,60,60][k-12]
 if k==2:return [[3,1,2],[1,4,2],[5,1,3]] if w==14 else [3,1,2,1]
 m=3 if w==13 else 50
 def row(j):
  if k in [0,19]:return [1]*n
  if k in [1,20]:return [m]*n
  if k==3:return [1,1,2,2]
  if k==4:return [3,2,1]
  if k==5:return [1,2]
  if k==6:return [2,3,3,1]
  if k==7:return [1,2,1,2]
  if k in [8,9,11]:return [1+(j+i if k==8 else n-1-i if k==9 else i%2)%m for i in range(n)]
  if k==21:return ([1,m]*n)[:n]
  return [r.randint(1,min(m,5) if k in [13,17,22] else m) for i in range(n)]
 return [row(j) for j in range(n)] if w==14 else row(0)
def inp(w,x):
 join=lambda a:' '.join(map(str,a))
 a='\n'.join(map(join,x)) if w<=6 or w==14 else ''.join(' ABC'[v] for v in x) if w==13 else join(x)
 return ('' if w<=6 else str(len(x))+'\n')+a
def core(w,c):
 j=3*(w-1)+c
 if w<=6:
  name,rule,a,b,py,h,why=early.data[j].replace('||',' or ').split('|')
  return name,rule,list(map(int,h.split())),why,a,b,py
 return series.data[j-18]
def calc(w,c,x):
 expr=compile(core(w,c)[-1],'<model>','eval')
 if w<=6:return [eval(expr,dict(a=a,b=b,c=d)) for a,b,d in x]
 return [eval(expr,dict(globals(),x=x,g=x,v=v,n=len(x),p=x[:i],i=i)) for i,v in enumerate(x,1)]
if __name__=='__main__':
 for w in range(1,31):
  for c in range(3):
   a=calc(w,c,case(w,2))
   if a!=core(w,c)[2]:print(w,c,a)
reducers=[]
def R(title,goal,cpp,func,why):reducers.append((title,goal,cpp,func,why))
R('ยอดรวม','หาผลรวม Y ทุกตำแหน่ง','answer+=y[i];',sum,'เพิ่มทีละตัวจนครบ')
R('รอบคี่','รวม Y เฉพาะตำแหน่งเลขคี่','if(i%2)answer+=y[i];',lambda y:sum(y[::2]),'ตรวจเลขตำแหน่งก่อนบวก')
R('เก็บครึ่ง','รวมผลหารตัดเศษของ Y แต่ละตัวเมื่อหารด้วย 2','answer+=y[i]/2;',lambda y:sum(v//2 for v in y),'ปัดลงก่อนรวม เพราะเศษแต่ละตัวใช้ข้ามตำแหน่งไม่ได้')
R('แต้มสะสม','รวมผลคูณของ Y แต่ละตัวกับเลขตำแหน่งของมัน','answer+=i*y[i];',lambda y:sum(i*v for i,v in enumerate(y,1)),'ตำแหน่ง i มีน้ำหนัก i')
R('คูณย้อน','รวมผลคูณของ Y แต่ละตัวกับลำดับที่นับย้อนจากท้าย เริ่มท้ายสุดที่ 1','answer+=(n-i+1)*y[i];',lambda y:sum(sum(y[:i+1]) for i in range(len(y))),'ตำแหน่ง i นับจากท้ายได้ n−i+1')
R('เลขคี่รับคู่','รวม Y ทั้งหมด โดยค่าที่เป็นเลขคี่คิดเป็นสองเท่า','answer+=y[i]*(1+y[i]%2);',lambda y:sum(y)+sum(v for v in y if v%2),'เพิ่มอีกหนึ่งชุดเฉพาะค่าคี่')
R('ยอดแกว่ง','รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ที่อยู่ติดกัน ถ้าไม่มีคู่ให้ 0','if(i>1)answer+=abs(y[i]-y[i-1]);',lambda y:sum(abs(a-b) for a,b in zip(y,y[1:])),'เริ่มตัวที่สองเพื่อให้คู่ซ้ายมีจริง')
R('แชมป์สามช่อง','หาผลรวมสูงสุดของ Y ที่ติดกันสามตัว ถ้าไม่ครบสามให้รวมทั้งหมด','answer=max(answer,y[i]+y[i-1]+(i>2?y[i-2]:0));',lambda y:max(sum(y[max(0,i-2):i+1]) for i in range(len(y))),'Y ไม่ติดลบ หน้าต่างต้นที่ยังไม่ครบจึงไม่ชนะหน้าต่างแรกที่ครบ')
R('โบนัสสลับ','รวม Y โดยตำแหน่งคู่คูณ 3 และตำแหน่งคี่คูณ 2','answer+=(i%2?2:3)*y[i];',lambda y:2*sum(y)+sum(y[1::2]),'แยกตามเศษของดัชนีเมื่อหารสอง')
R('สถิติต่อเนื่อง','หาความยาวมากสุดของช่วง Y ติดกันที่ไม่ลดลง','long long streak=0;@streak=y[i]>=y[i-1]?streak+1:1;answer=max(answer,streak);',lambda y:max(b-a for a,b in zip([0]+[i for i in range(1,len(y)) if y[i]<y[i-1]],[i for i in range(1,len(y)) if y[i]<y[i-1]]+[len(y)])),'ตัดช่วงทันทีที่ค่าลดลง เก็บความยาวสูงสุดที่เคยผ่าน')
R('ทุกคู่ต่างกันเท่าไร','รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ตำแหน่ง a น้อยกว่า b ไม่มีคู่ให้ 0','for(int j=1;j<i;j++)answer+=abs(y[i]-y[j]);',lambda y:sum(abs(a-b) for a,b in combinations(y,2)),'กำหนดตัวหลังแล้วไล่ตัวก่อนหน้า จึงไม่ซ้ำคู่')
R('คะแนนกระจก','รวมค่าน้อยกว่าระหว่าง Y ตำแหน่ง i กับตำแหน่ง n+1−i สำหรับทุก i ถ้าเท่ากันใช้ค่านั้น คิดครบ n พจน์','answer+=min(y[i],y[n+1-i]);',lambda y:sum(map(min,y,y[::-1])),'ดัชนีคู่สะท้อนบวกกันได้ n+1 เสมอ')
R('จุดแบ่ง','หาผลต่างสัมบูรณ์น้อยสุดระหว่างยอด Y สองฝั่งเมื่อตัดหนึ่งครั้ง ตัดก่อนตัวแรกหรือหลังตัวสุดท้ายได้','long long total=accumulate(y.begin(),y.end(),0LL),left=0;answer=total;@left+=y[i];answer=min(answer,abs(total-2*left));',lambda y:min(abs(sum(y[:j])-sum(y[j:])) for j in range(len(y)+1)),'ยอดขวาเท่ากับทั้งหมดลบยอดซ้าย ลองทุกจุดตัดรวมขอบ')
R('ค่าผ่านทาง','รวม Y ทุกตัวแล้วบวกค่าผ่านทางเท่ากับผลต่างสัมบูรณ์ระหว่างตัวแรกและตัวท้าย','answer+=y[i];if(i==n)answer+=abs(y[n]-y[1]);',lambda y:sum(y)+abs(y[0]-y[-1]),'รวมให้ครบแล้วจึงคิดค่าปลายทั้งสองครั้งเดียว')
R('ยอดสามเหลี่ยม','รวม Y โดยตำแหน่ง i คูณผลรวม 1 ถึง i ก่อนบวก','answer+=y[i]*i*(i+1)/2;',lambda y:sum(v*sum(range(i+1)) for i,v in enumerate(y,1)),'น้ำหนักเป็นจำนวนสามเหลี่ยม ใช้สูตร i(i+1)/2')
R('รอบพีระมิด','รวม Y ทุกตัวโดยคูณระยะถึงขอบที่ใกล้กว่าบวกหนึ่ง ระยะนับจำนวนช่องที่เดินจากตัวนั้นไปตัวแรกหรือตัวท้าย','answer+=y[i]*min(i,n+1-i);',lambda y:sum(v*(1+min(i,len(y)-1-i)) for i,v in enumerate(y)),'ใช้เลขลำดับที่น้อยกว่าระหว่างการนับจากหน้าและหลัง')
def pick(w,c,ys,seen):
 r=random.Random(w*13+c)
 for j,pool in enumerate([[0,1],[1,2,5],[3,4,8],[6,7,13,4],[5,8,13,7],[14,15] if w<=11 else [9,10,11,12,14,15]]):
  if j:r.shuffle(pool)
  for k in (pool+[3,4,8,14,15,13,0,1,5,7] if w>6 else [j]):
   f=(early.early if w<=6 else reducers)[k]
   sig=tuple(f[4](*y) if w<=6 else f[3](y) for y in ys)
   if w>6 and len(set(zip(map(len,ys),sig)))==len(set(map(len,ys))):continue
   if len(set(sig))>=3 and sig not in seen and max(map(abs,sig))<2**63:
    seen.add(sig);yield f,sig;break
  else:raise ValueError((w,c,j))
