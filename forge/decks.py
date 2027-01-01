from learning import *
from selfstudy import checkpoint
labs=json.loads(Path("quest/labs.json").read_text())
def deck(t):
 w=t['world'];early=w<=6;note=teaching(t)
 f=Path('slides',t['id']+'.typ')
 if t['id']=='z271':return slide(t)
 for row in note['data']:
  x=row['input'].splitlines()
  row['compact']=' / '.join(x if early else x[1:])
  row['x']=[v.split() for v in x[1:]] if w==14 else list(x[1]) if w==13 else x[-1].split()
 p=t['problems'][0]
 code=t['snippet'].splitlines()
 idx=0 if early else (2 if t['id'][-1]=='2' else 3) if w<12 else int(re.search(r'cout << y\[(\d+)\]',t['snippet'])[1])-1
 values=note['data'][0]['values']
 assert values[idx]==t['choices'][t['correct']]
 d=dict(note,num=int(t['id'][-1]),world=f'{w:02}',small=early,body=t['body'],unit=t['unit'],name=t['title'],keys=list('abc') if early else list(map(str,range(1,len(values)+1))),code=code,cols=max(map(len,code)),ask='หาค่า s เมื่อ a = 3, b = 1 และ c = 2' if early else f'พิมพ์ค่า current ในรอบที่ {idx+1}' if w<12 else f'คำนวณทุกช่อง แล้วอ่านเฉพาะ y[{idx+1}]',choices=t['choices'],answer='กขค'[t['correct']]+'   •   '+values[idx],idx=idx,explain=(re.sub(r'\b[a-c]\b',lambda m:dict(a='3',b='1',c='2')[m[0]],core(w,int(t['id'][-1])-1)[4])+'  →  '+values[0]) if early else t['why'],practice=p['title'],goal=p['goal'] if early else note['rule']+'\n'+p['goal'].splitlines()[-1],sample=p['sample'],result=p['answer'],example=p['example'],tip=p['hint'] if early else p['hint'][len(note['why']):].strip(),plan=[[str(a['slot'])+' / '+str(b['slot']),a['title']+'   •   '+b['title']] for a,b in zip(t['problems'][::2],t['problems'][1::2])])
 if w==5:d['tip']=[
  'นำค่ามากลบค่าน้อย ถ้าเท่ากันจะได้ 0',
  'ถ้ายอดขายเกินเป้าจึงหักเป้าออก ถ้าไม่เกินให้เก็บคำตอบเป็น 0',
  'เริ่มจากคะแนนของคนแรก ถ้าคนถัดไปได้มากกว่า จึงเปลี่ยนค่าสูงสุดที่เก็บไว้'
 ][d['num']-1]
 d['warm']=checkpoint(t)
 d['trace']=[]
 if not early:
  events=[dict(v.split('=',1) for v in line.split('\t')[1:]) for line in labs[t['id']]['trials'][0]['lines']]
  for i in range(1,len(values)+1):
   snapshot=next((e for e in reversed(events) if e.get('i')==str(i) and ('current' if w<12 else 'y') in e),None)
   # A round with no writes retains the last array, initially all zero.
   if not snapshot:
    assert w>=12
    d['trace'].append(d['trace'][-1] if d['trace'] else ['0']*len(values))
    continue
   row=([*values[:i-1],snapshot['current']]+['0']*(len(values)-i)) if w<12 else snapshot['y'][1:-1].split()[1:len(values)+1]
   d['trace'].append(row)
  assert len(d['trace'])==len(values) and d['trace'][-1]==values,t['id']
 d['variant']=core(w,int(t['id'][-1])-1)[5] if early else ''
 if w in (5,6):
  d['explain']=note['rule']+' → '+values[0]
  d['variant']=note['why']
 d['question']=p['hints'][1] if early else p['hints'][2].splitlines()[0]
 header=Path('slides/z011.typ').read_text().splitlines()[:5]
 header[1]='#set document(title:'+json.dumps(t['level']+' • '+t['title'],ensure_ascii=False)+',author:writer)'
 f.write_text('\n'.join(header)+'\n#import "studio.typ": deck\n#deck(json(bytes('+json.dumps(json.dumps(d,ensure_ascii=False),ensure_ascii=False)+')))\n')
 slide(t)
 print(t['id'],flush=True)
if __name__=='__main__':
 tasks=json.loads(Path('course.json').read_text())[3:]
 with concurrent.futures.ThreadPoolExecutor(4) as pool:list(pool.map(deck,[t for t in tasks if len(sys.argv)==1 or t['id'] in sys.argv]))
