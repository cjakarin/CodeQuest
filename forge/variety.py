from model import *
from short import rows
import re
def parse(line):
 name,rule,one,two,h=line.replace('||',' or ').split('|')
 return name,rule,one,two,int(h)
def arity(expr):
 return max('abcdef'.index(t)+1 for t in re.findall(r'\b[a-f]\b',expr))
def scalar(expr,x):
 return int(eval(expr.replace('LL','').replace('&&',' and ').replace('/','//'),dict(zip('abcdef',x))))
if __name__=='__main__':
 for i,line in enumerate(rows,1):
  name,rule,a,b,h=parse(line)
  for expr in a,b:
   actual=scalar(expr,[3,1,2,4,5,2])
   if h!=actual:print(i,name,h,actual)
# Individual files use distinct reproducible inputs. Keep fixed probes for semantic comparison.
def trial(w,slot,k,size=0):
 seed=100000*w+100*slot+k
 rng=random.Random(seed)
 if size:
  if not slot:return case(w,k)[0][:size]+case(w,k)[1][:max(0,size-3)]
  if size==1:return [[1,10,2+slot%2*6,4,5,6,7,9,11,100,12,13,19,20,21,23,24,25,49,50,59,60,95,99][k]]
  if k in [0,1,8,9]:return [[1,10,11,100][[0,1,8,9].index(k)]]*size
  if k in [3,4,5,6,7]:
   return ([3,4,5,2,1,6] if k==3 else [1,1,2,1,1,1] if k==4 else [10,1,10,1,10,1] if k==5 else [1,10,1,10,1,10] if k==6 else [2,3,4,1,5,6])[:size]
  if k==10:return [100,1,100,1,100,1][:size]
  if k==11:return [1,100,1,100,1,100][:size]
  if k==12:return [99,10,50,20,25,12][:size]
  if k==13:return [23,59,24,60,12,15][:size]
  if k==14:return [30,40,50,60,70,80][:size]
  if k==15:return [25,25,50,100,50,75][:size]
  return [rng.randint(2,9) for _ in range(size)] if k==2 else [rng.randint(11,100)]+[rng.randint(1,100) for _ in range(size-1)]
 base=case(w,k)
 if not slot or k not in [2,10,12,13,14,15,16,17,18,22,23]:return base
 m=3 if w==13 else 50
 if k==2:
  if w==14:return [[rng.randint(1,8) for _ in range(3)] for j in range(3)]
  return [rng.randint(1,3 if w==13 else 6) for _ in range(4)]
 row=lambda:[rng.randint(1,min(4,m) if k in [13,17,22] else m) for _ in base]
 return [row() for j in base] if w==14 else row()
def render(w,x):
 return ' '.join(map(str,x)) if w<=6 else inp(w,x)
# End of generator
def spans(y):
 for i in range(len(y)):
  for j in range(i+1,len(y)+1):yield y[i:j]
def runlen(y,test):
 best=s=0
 for v in y:
  s=s+1 if test(v) else 0;best=max(best,s)
 return best
def pairs(y):
 return ((a,b) for i,a in enumerate(y) for b in y[i+1:])
def mean(y):return sum(y)/len(y)
# objective, state invariant, independent Python reference
pools=[[],[],[],[],[]]
def add(level,title,goal,body,func,proof):
 R(title,goal,body,func,proof)
 pools[level].append(len(reducers)-1)
A=add
A(0,'ไฟดวงท้าย','รายงานค่า Y เมื่อถึงตำแหน่งสุดท้าย','answer=y[i];',lambda y:y[-1],'แทนค่าเก่าจนถึงรอบสุดท้าย')
A(0,'จุดสูงสุด','หาค่า Y ที่มากที่สุด','answer=max(answer,y[i]);',max,'ค่าทุกตัวไม่ติดลบ จึงเริ่มจากศูนย์ได้')
A(0,'ห้องประหยัด','หาค่า Y น้อยที่สุด','if(i==1||y[i]<answer)answer=y[i];',min,'เริ่มที่ค่าจริงตัวแรก แล้วแทนเมื่อพบค่าน้อยกว่า')
A(0,'โคมเลขคี่','โคมหนึ่งดวงสว่างเมื่อ Y เป็นคี่ มีกี่ดวงสว่าง','answer+=y[i]%2;',lambda y:sum(a%2 for a in y),'เศษของสองเป็นหนึ่งเฉพาะค่าคี่')
A(0,'ตัดริบบิ้น','ริบบิ้นแต่ละเส้นยาว Y ซม. ตัดเป็นชิ้นละ 3 ซม. ห้ามต่อเศษ รวมได้กี่ชิ้น','answer+=y[i]/3;',lambda y:sum(a//3 for a in y),'หารทีละเส้น เศษใช้ข้ามเส้นไม่ได้')
A(0,'เศษบนถาด','แบ่งของแต่ละถาดที่มี Y ชิ้นเป็นชุดละ 5 ชิ้น รวมของที่จัดไม่ครบชุดกี่ชิ้น','answer+=y[i]%5;',lambda y:sum(a%5 for a in y),'เก็บเฉพาะเศษของแต่ละถาด')
A(0,'ประตูตรวจ','นับตำแหน่งที่ Y มากกว่าเลขตำแหน่งของตัวเอง','answer+=y[i]>i;',lambda y:sum(v>i for i,v in enumerate(y,1)),'เปรียบเทียบกับดัชนีเริ่มที่หนึ่ง')
A(1,'เติมช่องว่าง','แต่ละสถานีมีน้ำ Y ลิตร ต้องเติมรวมกี่ลิตรให้ทุกสถานีมีอย่างน้อย 6 ลิตร ห้ามถ่ายน้ำข้ามสถานี','answer+=max(0LL,6-y[i]);',lambda y:sum(6-v for v in y if v<6),'นับเฉพาะส่วนที่ขาด')
A(1,'บัตรโดยสาร','กลุ่มขนาด Y คนใช้รถกลุ่มละกี่คันรวมกัน เมื่อรถจุ 4 คน ห้ามรวมกลุ่ม กลุ่มว่างไม่ใช้รถ','answer+=(y[i]+3)/4;',lambda y:sum(-(-a//4) for a in y),'ปัดขึ้นแยกแต่ละกลุ่มโดยบวกสามก่อนหาร')
A(1,'ระฆังแรก','ระฆังดังเมื่อ Y ถึง 4 ขึ้นไปครั้งแรก หาตำแหน่งที่ดัง ไม่มีให้ 0','if(!answer&&y[i]>=4)answer=i;',lambda y:next((j for j,a in enumerate(y,1) if a>=4),0),'จดเฉพาะตอนที่ยังไม่มีคำตอบ')
A(1,'จุดเทียบท่า','หาเลขตำแหน่งสุดท้ายที่ Y ไม่เกิน 3 ไม่มีให้ 0','if(y[i]<=3)answer=i;',lambda y:max([0]+[j for j,a in enumerate(y,1) if a<=3]),'แทนดัชนีทุกครั้งที่เข้าเงื่อนไข')
A(1,'เปลี่ยนเวร','นับรอยต่อที่ Y ต่างจากตัวก่อนหน้า ตำแหน่งแรกไม่มีรอยต่อ','if(i>1&&y[i]!=y[i-1])answer++;',lambda y:sum(a!=b for a,b in zip(y,y[1:])),'มีรอยต่อที่เป็นไปได้ n−1 จุด')
A(1,'เข็มทิศ','หาผลต่างสัมบูรณ์ของผลรวม Y ตำแหน่งคี่กับตำแหน่งคู่','answer+=(i%2?1:-1)*y[i];if(i==n)answer=abs(answer);',lambda y:abs(sum(y[::2])-sum(y[1::2])),'ใช้เครื่องหมายตามดัชนี หาขนาดเมื่อจบ')
A(1,'แถวกึ่งกลาง','รายงานค่า Y ตรงกลาง ถ้าความยาวคู่ให้บวกสองช่องกลาง','if(i==(n+1)/2||i==n/2+1)answer+=y[i];',lambda y:sum(y[(len(y)-1)//2:len(y)//2+1]),'สองดัชนีตรงกันเมื่อ n คี่ จึงใช้เงื่อนไขหรือ')
A(1,'คะแนนผ่าน','นับค่า Y ที่ไม่น้อยกว่าค่าเฉลี่ยจริงของ Y ทั้งชุด','long long total=accumulate(y.begin(),y.end(),0LL);@answer+=y[i]*n>=total;',lambda y:sum(a>=mean(y) for a in y),'คูณด้วย n ก่อนเทียบเพื่อเลี่ยงการปัด')
A(1,'ค่าขนส่ง','แต่ละเที่ยวบรรทุกได้ 8 หน่วย ของหนัก Y ต่อเที่ยว หาน้ำหนักรวมที่บรรทุกได้จริง คิดเฉพาะ 8 หน่วยแรกต่อเที่ยว','answer+=min(8LL,y[i]);',lambda y:sum(min(a,8) for a in y),'จำกัดเพดานก่อนรวม')
A(2,'รางวัลคนแรก','หาตำแหน่งแรกที่มีค่า Y มากที่สุด','if(!answer||y[i]>y[answer])answer=i;',lambda y:y.index(max(y))+1,'อัปเดตเมื่อชนะอย่างเคร่งครัดเท่านั้น')
A(2,'คนสุดท้าย','หาตำแหน่งสุดท้ายที่มีค่า Y ต่ำสุด','if(!answer||y[i]<=y[answer])answer=i;',lambda y:len(y)-y[::-1].index(min(y)),'เก็บตำแหน่งใหม่เมื่อเท่ากันด้วย')
A(2,'ถนนขึ้นเขา','นับความสูงที่ต้องไต่รวมจาก Y ตัวแรกไปตัวท้าย คิดเฉพาะระยะขึ้นระหว่างเพื่อนบ้าน','if(i>1)answer+=max(0LL,y[i]-y[i-1]);',lambda y:sum(b-a for a,b in zip(y,y[1:]) if b>a),'ไม่รวมความสูงเริ่มต้นและไม่นับขาลง')
A(2,'ทีมผลัด','จับคู่ Y ช่อง 1 กับ 2 แล้ว 3 กับ 4 ตามลำดับ รับค่าที่มากกว่าในคู่ ตัวเดี่ยวรับเต็ม รวมได้เท่าไร','if(i%2==0)answer+=max(y[i],y[i-1]);else if(i==n)answer+=y[i];',lambda y:sum(max(y[j:j+2]) for j in range(0,len(y),2)),'ปิดคู่ที่ตำแหน่งคู่ แล้วตรวจตัวค้าง')
A(2,'กองทุนครึ่งทาง','หาตำแหน่งแรกที่ยอดสะสม Y ถึงครึ่งหนึ่งของยอดทั้งหมด รวมกรณีเท่าพอดี เริ่มพิจารณาที่ 1','long long s=0,total=accumulate(y.begin(),y.end(),0LL);@s+=y[i];if(!answer&&2*s>=total)answer=i;',lambda y:next(i for i in range(1,len(y)+1) if 2*sum(y[:i])>=sum(y)),'ยอดย่อยไม่ลดลง จดตำแหน่งแรกที่ผ่าน')
A(2,'รอยเท้าซ้ำ','มีกี่ตำแหน่งที่ Y เท่ากับค่าแรก รวมช่องแรกด้วย','answer+=y[i]==y[1];',lambda y:y.count(y[0]),'เปรียบเทียบทุกช่องกับจุดอ้างอิงเดียวกัน')
A(2,'ทำลายสถิติ','นับตำแหน่งที่ Y มากกว่าทุกค่าก่อนหน้าโดยเคร่งครัด นับตำแหน่งแรกเสมอ','long long best=-1;@if(y[i]>best){best=y[i];answer++;}',lambda y:1+sum(v>max(y[:i]) for i,v in enumerate(y) if i),'เริ่มสถิติต่ำกว่าศูนย์แล้วแทนเฉพาะค่าที่ชนะ')
A(2,'ด่านสัญญาณ','นับจำนวนกลุ่มติดกันของ Y ที่เป็นบวก แต่ละกลุ่มคั่นด้วยศูนย์','if(y[i]>0&&!y[i-1])answer++;',lambda y:sum(v>0 and (not i or y[i-1]==0) for i,v in enumerate(y)),'นับหัวกลุ่ม ใช้ช่องศูนย์เป็นขอบซ้าย')
A(2,'ค่ากลางรอบสนาม','รวมระยะต่างสัมบูรณ์ของ Y ที่ติดกันเป็นวง รวมจากตัวท้ายกลับตัวแรกด้วย','answer+=abs(y[i]-y[i%n+1]);',lambda y:sum(abs(a-y[i-1]) for i,a in enumerate(y)),'คิดทางออกจากทุกช่องครั้งเดียว')
A(3,'ร้านแลกแต้ม','ทยอยเก็บ Y แต้ม เมื่อครบ 7 แลกได้ทันทีทุกชุด เก็บเศษไว้ มีกี่ตำแหน่งที่แลกได้อย่างน้อยหนึ่งครั้ง','long long carry=0;@carry+=y[i];answer+=carry>=7;carry%=7;',lambda y:sum(sum(y[:j])//7!=sum(y[:j+1])//7 for j in range(len(y))),'รักษาเฉพาะเศษหลังแลก นับจำนวนเหตุการณ์แทนจำนวนรางวัล')
A(3,'เขื่อนจำลอง','อ่างจุ 10 เริ่มว่าง เติม Y แล้วปล่อยน้ำทิ้ง 2 หน่วยหรือเท่าที่มีทุกรอบ หายอดน้ำล้นรวมก่อนปล่อย','long long water=0;@water+=y[i];answer+=max(0LL,water-10);water=max(0LL,min(water,10LL)-2);',lambda y:overflow(y),'แยกน้ำเกินก่อนตัดเพดานแล้วจึงลดระดับ')
A(3,'หน้าผา','หาการลดลงมากสุดจากค่า Y ใดไปยังค่าที่มาทีหลัง หากไม่มีการลดให้ 0','long long peak=0;@answer=max(answer,peak-y[i]);peak=max(peak,y[i]);',lambda y:max([0]+[a-b for a,b in pairs(y)]),'สำหรับจุดปลายหนึ่ง จุดเริ่มที่ดีที่สุดคือค่าสูงสุดก่อนหน้า')
A(3,'สถานีสูง','นับยอดเขาภายในที่ Y สูงกว่าเพื่อนบ้านทั้งสองอย่างเคร่งครัด','if(i>1&&i<n&&y[i]>y[i-1]&&y[i]>y[i+1])answer++;',lambda y:sum(b>max(a,c) for a,b,c in zip(y,y[1:],y[2:])),'ตัดปลายทั้งสองก่อนอ่านช่องติดกัน')
A(3,'ป้ายสลับสี','หาความยาวช่วง Y ติดกันยาวสุดที่คู่คี่สลับกัน ตัวเดียวได้ 1','long long s=0;@s=i>1&&y[i]%2!=y[i-1]%2?s+1:1;answer=max(answer,s);',lambda y:max(len(t) for t in spans(y) if all((a+b)%2 for a,b in zip(t,t[1:]))),'เมื่อชนสีเดียวกันให้เริ่มใหม่ที่ตัวปัจจุบัน')
A(3,'กู้สัญญาณ','หาช่วงติดกันยาวที่สุดที่ Y ทุกค่าไม่เกิน 5 ถ้าไม่มีตอบ 0','long long s=0;@s=y[i]<=5?s+1:0;answer=max(answer,s);',lambda y:runlen(y,lambda a:a<=5),'ต่อความยาวเฉพาะค่าที่ผ่านเกณฑ์')
A(3,'ไซเรน','นับรอยต่อที่ Y ข้ามเส้น 3 จากต่ำกว่าไปถึงหรือเกิน หรือจากถึงหรือเกินไปต่ำกว่า','if(i>1)answer+=(y[i]>=3)!=(y[i-1]>=3);',lambda y:sum(min(a,b)<3<=max(a,b) for a,b in zip(y,y[1:])),'แปลงแต่ละค่าเป็นสถานะสองฝั่งแล้วตรวจการเปลี่ยน')
A(3,'ลานประมูล','หาค่า Y มากเป็นอันดับสองโดยไม่รวมค่าซ้ำ ถ้าไม่มีให้ 0','long long high=-1;@if(y[i]>high){answer=max(0LL,high);high=y[i];}else if(y[i]<high)answer=max(answer,y[i]);',lambda y:max([0]+[a for a in y if a<max(y)]),'แชมป์ใหม่ดันแชมป์เก่าไปที่สอง ค่าเสมอไม่ดัน')
A(3,'คืนรางวัล','หาผลรวม Y หลังตัดค่าสูงสุดและต่ำสุดอย่างละหนึ่งตำแหน่ง ถ้ามีไม่เกินสองตัวตอบ 0','long long lo=y[1],hi=y[1];@lo=min(lo,y[i]);hi=max(hi,y[i]);answer+=y[i];if(i==n)answer=max(0LL,answer-lo-hi);',lambda y:sum(sorted(y)[1:-1]),'ลบเพียงหนึ่งครั้งต่อขอบแม้มีค่าซ้ำ')
def overflow(y):
 water=lost=0
 for v in y:
  incoming=min(10-water,v);lost+=v-incoming;water=max(water+incoming-2,0)
 return lost
A(4,'คลังรหัส','หาจำนวนค่า Y ต่างกันโดยนับค่าที่ซ้ำเพียงครั้งเดียว','bool fresh=true;for(int j=1;j<i;j++)if(y[j]==y[i])fresh=false;answer+=fresh;',lambda y:len(set(y)),'นับเฉพาะครั้งแรกที่ค่าแต่ละค่าปรากฏ')
A(4,'ทางลับ','หาช่วงติดกันยาวที่สุดที่ผลรวม Y ไม่เกิน 12 ถ้าไม่มีตอบ 0','long long s=0;int l=1;@s+=y[i];while(s>12)s-=y[l++];answer=max(answer,i-l+1LL);',lambda y:max([0]+[len(t) for t in spans(y) if sum(t)<=12]),'Y ไม่ติดลบ เมื่อช่วงเกินงบ การเติมท้ายไม่ช่วยให้กลับมาผ่านได้ จึงตัดหัวได้')
A(4,'ลายกระจก','หาความยาวช่วง Y ติดกันยาวที่สุดที่อ่านกลับด้านแล้วเหมือนเดิม','for(int l=1;l<=i;l++){bool ok=true;for(int j=l;j<i+l-j;j++)if(y[j]!=y[i+l-j])ok=false;if(ok)answer=max(answer,i-l+1LL);}',lambda y:max(len(t) for t in spans(y) if t==t[::-1]),'ลองทุกคู่ปลาย ตำแหน่งสะท้อนต้องบวกกันได้ผลรวมดัชนีปลายทั้งสอง')
A(4,'เครดิตสามสี','นับช่วงติดกันไม่ว่างที่ผลรวม Y หารด้วย 3 เหลือ 1','vector<long long> count={1,0,0};long long rem=0;@rem=(rem+y[i])%3;answer+=count[(rem+2)%3];count[rem]++;',lambda y:sum(sum(t)%3==1 for t in spans(y)),'ส่วนต้นก่อนช่วงต้องมีเศษน้อยกว่าปลายหนึ่งแบบวนรอบ รวมส่วนต้นว่างด้วย')
A(4,'กระเป๋าคู่','นับคู่ตำแหน่งต่างกันที่ Y รวมกันหาร 5 ลงตัว ไม่สนลำดับ','vector<long long> count(5);@answer+=count[(5-y[i]%5)%5];count[y[i]%5]++;',lambda y:sum((a+b)%5==0 for a,b in pairs(y)),'หาเศษเติมเต็มก่อนเพิ่มค่าปัจจุบันเพื่อไม่จับคู่ตัวเอง')
A(4,'ฝาแฝดห่างไกล','หาระยะดัชนีมากสุดระหว่าง Y ที่เท่ากัน ถ้าไม่มีคู่ให้ 0','for(int j=1;j<i;j++)if(y[j]==y[i]){answer=max(answer,i-j+0LL);break;}',lambda y:max(i-y.index(v) for i,v in enumerate(y)),'เมื่อกำหนดปลายขวา ค่าที่เท่ากันตัวแรกย่อมไกลสุด')
A(4,'ปิดหนึ่งสถานี','เลือกตัด Y หนึ่งตัวแล้วต่อช่องที่เหลือให้ติดกัน หาผลรวมความต่างสัมบูรณ์ระหว่างช่องติดกันน้อยสุด ถ้าเหลือไม่ถึงสองช่องให้ 0','long long total=0;for(int j=2;j<=n;j++)total+=abs(y[j]-y[j-1]);answer=total;@long long z=total;if(i>1)z-=abs(y[i]-y[i-1]);if(i<n)z-=abs(y[i]-y[i+1]);if(i>1&&i<n)z+=abs(y[i-1]-y[i+1]);answer=min(answer,z);',lambda y:min(sum(abs(a-b) for a,b in zip(t,t[1:])) for t in [y[:j]+y[j+1:] for j in range(len(y))]),'มีเพียงขอบติดกับจุดที่ลบที่หายไป ถ้าเป็นจุดภายในให้บวกขอบใหม่')
A(4,'ป้ายไม่ซ้ำ','นับช่วง Y ติดกันที่ไม่ว่างและไม่มีค่าซ้ำในช่วง','int l=1;@for(int j=l;j<i;j++)if(y[j]==y[i])l=j+1;answer+=i-l+1;',lambda y:sum(len(t)==len(set(t)) for t in spans(y)),'เลื่อนต้นช่วงให้เลยค่าซ้ำล่าสุด ทุกจุดเริ่มตั้งแต่ตรงนั้นจนถึงปลายถูกต้อง')
A(4,'ลานสลับแถว','นับคู่ที่ตัวหน้ามีค่า Y มากกว่าตัวหลังอย่างเคร่งครัด','for(int j=1;j<i;j++)answer+=y[j]>y[i];',lambda y:sum(a>b for a,b in pairs(y)),'แต่ละคู่มีปลายขวาเดียว ไม่รวมกรณีเสมอ')
A(4,'แถวบนสุด','เลือก Y จำนวนไม่เกินสามช่องที่ไม่ติดกันเลย ให้ยอดมากที่สุด เลือกว่างได้','vector<vector<long long>> d(n+1,vector<long long>(4));@for(int k=1;k<=3;k++){d[i][k]=max(d[i-1][k],y[i]+d[max(0,i-2)][k-1]);answer=max(answer,d[i][k]);}',lambda y:max(sum(y[j] for j in ix) for k in range(4) for ix in combinations(range(len(y)),k) if all(b-a>1 for a,b in zip(ix,ix[1:]))),'เมื่อเลือกตัวท้ายต้องข้ามตัวก่อนหน้า ถ้าไม่เลือกก็ใช้คำตอบเดิม ลองทั้งสองทางทุกจำนวนสิทธิ์')
A(4,'วิทยุรบกวน','หาความยาวช่วงติดกันมากสุดที่ Y เป็นศูนย์ได้ไม่เกินหนึ่งช่อง','int l=1,z=0;@z+=y[i]==0;while(z>1){z-=y[l]==0;l++;}answer=max(answer,i-l+1LL);',lambda y:max(len(t) for t in spans(y) if t.count(0)<=1),'เมื่อพบศูนย์ตัวที่สอง ต้องข้ามศูนย์เก่า จึงได้จุดเริ่มซ้ายสุดที่ยังใช้ได้')
A(4,'วางศูนย์บริการ','เลือกหนึ่งค่า Y เป็นจุดบริการ หาผลรวมระยะสัมบูรณ์จาก Y ทุกค่ามายังจุดนี้น้อยที่สุด','vector<long long> sorted=y;sort(sorted.begin()+1,sorted.end());long long center=sorted[(n+1)/2];@answer+=abs(y[i]-center);',lambda y:min(sum(abs(a-b) for a in y) for b in y),'จับคู่ปลายหลังเรียง ระยะรวมของคู่ต่ำสุดเมื่ออยู่ระหว่างปลาย มัธยฐานอยู่ในช่วงของทุกคู่')
A(4,'กองเสบียง','หาผลรวมมากที่สุดของช่วง Y ติดกันที่ยาวไม่เกิน 4 และมีแต่ค่าต่างกัน','long long s=0;for(int j=i;j>=max(1,i-3);j--){bool ok=true;for(int k=j+1;k<=i;k++)if(y[k]==y[j])ok=false;if(!ok)break;s+=y[j];answer=max(answer,s);}',lambda y:max(sum(t) for t in spans(y) if len(t)<=4 and len(set(t))==len(t)),'ตรึงช่องท้ายแล้วขยายซ้าย เมื่อซ้ำแล้วขยายต่อก็ยังซ้ำ')
A(4,'เขตสมดุล','นับช่วงไม่ว่างที่ติดกันและมีจำนวน Y คู่เท่ากับจำนวน Y คี่','vector<long long> f(2*n+1);int d=n;f[n]=1;@d+=y[i]%2?1:-1;answer+=f[d];f[d]++;',lambda y:sum(2*sum(a%2 for a in t)==len(t) for t in spans(y)),'แทนคี่ด้วยหนึ่งและคู่ด้วยลบหนึ่ง เมื่อยอดสะสมเท่าเดิม ช่วงระหว่างนั้นสมดุล')
A(4,'เปลี่ยนใจหนึ่งครั้ง','เริ่มจากรับ Y ตำแหน่งคี่ หลังผ่าน k ช่องเปลี่ยนไปรับเฉพาะตำแหน่งคู่ เลือก k ตั้งแต่ 0 ถึง n ให้ได้ยอดมากสุด','long long value=0;for(int j=2;j<=n;j+=2)value+=y[j];answer=value;@value+=(i%2?1:-1)*y[i];answer=max(value,answer);',lambda y:max(sum(y[:i:2])+sum(y[i+(i%2==0)::2]) for i in range(len(y)+1)),'เริ่มด้วยยอดช่องคู่ทั้งหมด เลื่อนจุดตัดทีละช่องจึงเปลี่ยนสิทธิ์เพียงช่องเดียว')
pools[0]+=[0,1,2];pools[1]+=[3,4,5,6,8];pools[2]+=[7,13,14,15];pools[3]+=[9,11,12];pools[4]+=[10]
# Choose once on common boundary probes. Avoid data-independent signatures, local repeats and algebraic shortcuts.
from collections import Counter
used=Counter()
catalog={}
def assign(w,seen):
 local=set()
 for c in range(3):
  ys=[calc(w,c,case(w,k)) for k in range(24)]
  for j in range(6):
   slot=3*j+c+1
   tier=[0,1,2,3,4,4][j]
   if slot<=7:tier=min(tier,1)
   if slot==15:tier=2
   if slot==16:tier=3
   if w<12:tier=min(tier,3)
   rng=random.Random(w*91+slot)
   for lv in [tier,min(3,tier+1),2,1,3]:
    opts=pools[lv][:]
    rng.shuffle(opts);opts.sort(key=lambda i:used[i])
    for k in opts:
     if k in local or (w<12 and k in [11,12,23,30]) or (w<19 and k>=50 and k not in [50,52,55,58]):continue
     if k==59 or w<22 and k==61:continue
     f=reducers[k];fn=f[3]
     sig=tuple(fn(y) for y in ys)
     if w!=14:
      raw=[case(w,i) for i in range(24)]
      if any(sig==tuple(g(x) for x in raw) for g in (sum,min,max,len,lambda x:x[0],lambda x:x[-1],lambda x:len(set(x)),fn)):continue
     if len(set(sig))<3 or sig in seen or len(set(zip(map(len,ys),sig)))==len(set(map(len,ys))):continue
     if any(sig==tuple(g(y) for y in ys) for g in [lambda y:y[0],lambda y:len(y),lambda y:sum(range(len(y)+1))]):continue
     if not any(fn(y[:-1]+[0])!=v for y,v in zip(ys,sig)):continue
     break
    else:continue
    break
   else:raise ValueError((w,c,slot))
   seen.add(sig);used[k]+=1;local.add(k);catalog[w,slot]=k
stories="""แม่ค้าตรวจยอดกระปุกหลังปิดร้านแต่ละวัน|เจ้าหน้าที่จดจำนวนผู้เข้าห้องเลขคู่|ช่างพับสะพานจำลองให้สั้นลงครึ่งหนึ่งทุกครั้ง
โรงละครจัดเก้าอี้เพิ่มแถวละหนึ่งตัว|ศิลปินเรียงแผ่นกระจกเป็นชั้นเลขคี่|โค้ชเพิ่มระยะซ้อมครั้งละสามเมตร
รถรับส่งใช้ผลรวมเลขบนป้ายแทนสายรถ|เครื่องสแกนอ่านตัวเลขย้อนทิศ|ช่างกระดาษต้องพับครึ่งแล้วได้ขนาดเต็มหน่วย
ผู้บรรยายประกาศสถิติหลังนักกีฬาทุกคนลงสนาม|สถานีอากาศติดตามช่วงอุณหภูมิ|ครูทบทวนจำนวนคนที่ผ่านเกณฑ์หลังรับคะแนนแต่ละใบ
ทีมเชียร์ปักดาวตามช่องบนธง|ช่างติดหลอดไฟเฉพาะรอบกรอบหน้าต่าง|ชมรมหมากรุกนับกระเบื้องสีอ่อน
ผู้ดูแลทางจักรยานสำรวจความสูงรอบวง|ร้านยาตรวจยอดขายย้อนหลังระยะสั้น|ห้องสมุดตรวจรหัสบัตรที่รูดผ่านประตู
โปรแกรมพากย์เสียงวัดความยาวเสียงลาก|วิทยุเปลี่ยนช่องเมื่อรับสัญญาณต่างจากเดิม|นักถอดรหัสซ่อมข้อความให้สมมาตร
หุ่นยนต์ตรวจของทั้งชั้นจากซ้ายไปขวา|ช่างสำรวจสัญญาณตามแนวเสา|หัวหน้าคลังนับของตามทางเดินที่ตัดกัน
ผู้ควบคุมเวทีตั้งระดับเสียงที่ปลอดภัย|เจ้าหน้าที่คำนวณบิลแบบขั้นบันได|ผู้คุมประตูประทับตราเลขที่เข้าเกณฑ์
คนส่งจดหมายเดินตามถนนตาราง|หอบังคับการติดตามตำแหน่งโดรน|คนทำรั้วต้องวางเสาบนจุดตัดตาราง
รถสำรวจเติมพลังแล้ววิ่งทุกวัน|โรงงานสลับทิศทางสายพานวงกลม|เกมเต้นให้โบนัสเมื่อทำคะแนนดีขึ้นต่อเนื่อง
นักกีฬาสองสีผลัดกันเก็บแต้ม|งานหนังสือคิดโปรโมชั่นจับคู่|งานวัดรับแลกเหรียญที่เก็บสะสมไว้
วิศวกรนับงานของลูปหลายชั้น|นักพัฒนาขยายพื้นที่เก็บภาพเมื่อเต็ม|นักวิจัยนับคู่ตัวอย่างคนละชนิด
พิพิธภัณฑ์เปิดประตูตามหมายเลขเฉพาะ|ลูกเสือตัดเชือกเป็นท่อนเท่ากัน|ช่างนาฬิกาตั้งระฆังสองใบให้ดังพร้อมกัน
ผู้จัดงานนับการจับมือในแต่ละห้อง|ชมรมจัดทีมสำรวจทีมละสามคน|นักเรียนจับคู่บัตรที่ผลรวมเป็นคู่
สนามแข่งใช้อันดับร่วมสำหรับผู้ที่เสมอกัน|คุณครูเปรียบเทียบแถวก่อนและหลังเรียง|ฝ่ายรับสมัครตรวจเกณฑ์ที่ปรับตามรอบ
นักเดินทางเลือกวิธีก้าวขึ้นหอคอย|เครื่องอ่านบาร์โค้ดย่อเลขทีละหลัก|อาสาสมัครแบ่งกองพัสดุเพื่อตรวจหมายเลขคี่
ร้านของขวัญจัดคู่ตามราคาพิเศษ|โรงอบหายอดที่ใกล้เป้าหมายสิบหน่วย|นักปีนเขาเลือกของจากรายการล่าสุด
เจ้าหน้าที่เรียกชื่อเรียงตามคะแนน|เครื่องคัดแยกเก็บรหัสคี่ล่าสุด|ผู้จัดงานตามหาต้นทางของป้ายซ้ำ
พนักงานต่อขบวนรถจากสองด้าน|โต๊ะลงทะเบียนส่งบัตรให้คนหัวแถว|บรรณารักษ์สอดหนังสือเข้ากลางชั้น
กล่องทดลองทำลายวัตถุเหมือนกันที่สัมผัสกัน|โปรแกรมวาดภาพย้อนการแก้ไขล่าสุด|ผู้สังเกตการณ์มองหาหอที่เตี้ยกว่า
นักร้องรับไมค์แล้ววนไปท้ายแถว|จุดรับพัสดุเรียกคนที่รอนานที่สุดก่อน|นักบินตรวจความแรงลมย้อนหลัง
ท่าเรือควบคุมน้ำหนักด้วยการขนของเก่าออก|ขบวนพาเหรดสลับทิศเมื่อได้สัญญาณ|ช่างอัญมณีจับคู่หินตามผลรวม
กรรมการเก็บคะแนนเด่นสามอันดับ|ผู้จัดเทศกาลแบ่งช่วงกิจกรรมเป็นชุดละสาม|ทีมกู้ภัยจัดเสบียงตามน้ำหนักที่รับได้""".replace('\n','|').split('|')
samples=set()
def dataset(w,slot,size,fn):
 # Keep a complete reproducible manifest, choosing a nontrivial sample and missing boundary witnesses.
 xx=[trial(w,slot,k,size) for k in range(24)]
 rng=random.Random(78321+w*100+slot)
 if size>1 or not size:
  for k in [2]+[i for i in range(24) if i!=2]:
   if k!=2 and xx.count(xx[k])==1:continue
   for t in range(120):
    if size:
     x=[rng.randint(1,10 if k<8 else 100) for _ in range(size)]
     if (max(x)<=10)!=(k<8):continue
    elif w==14:x=[[rng.randint(1,6) for i in range(3)] for j in range(3)]
    else:x=[rng.randint(1,3 if w==13 else 7) for j in range(4)]
    if x not in xx and (k!=2 or t>=50 or fn(x)!=0) and (k!=2 or t>=90 or render(w,x) not in samples):
     xx[k]=x;break
 if size and len(set(map(fn,xx)))==1:
  for i in range(5000):
   x=[rng.randint(1,10) for _ in range(size)]
   if fn(x)!=fn(xx[0]) and x not in xx:xx[7]=x;break
 assert len(set(map(str,xx)))==24 and len(set(map(fn,xx)))>1,(w,slot,xx)
 samples.add(render(w,xx[2]))
 return xx
