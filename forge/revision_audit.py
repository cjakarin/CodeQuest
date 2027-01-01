"""Verify released objectives and deterministic assignment against original contracts."""
import json
from pathlib import Path
from collections import Counter
from missions import plan,base,contract,reducers
from contexts import intro
def load(file):return json.loads(Path(file).read_text())
tasks={p['id']:p for t in load('course.json') for p in t['problems']}
old=load('forge/baseline.json')
revised=load('revision.json')
assert len(tasks)==540 and tasks.keys()==old.keys()
assert {k:v['title'] for k,v in old.items() if tasks[k].get('method','')!=v['method']}==revised
route=plan()
assert route==load('forge/route.json')
qa=load('forge/qa.json')
for k,p in tasks.items():
 w=int(k[1:3]);s=p['slot']
 n=p.get('count',24)
 assert len(qa[k]['ns'])==2*n and len(qa[k]['wrong'])==2 and all(qa[k]['wrong'])
 if w>=7:
  assert n==(32 if s==18 else 24)
  assert intro(w,s) in p['goal'] and contract(w,s)[1] in p['goal']
  assert route[k]==p['mission'] and reducers[route[k]][2]==p['method']
  assert p['goal'].endswith(reducers[route[k]][1])
print(len(revised),'changes',sum(p.get('count',24) for p in tasks.values()),'tests')
# Recheck the published route after replacing the two backwards scans.
freq=Counter(route.values())
assert len(freq)==134 and min(freq.values())>=2 and max(freq.values())<=4
assert len({route[f'z{w:02}p18'] for w in range(7,31)})==24
for w in range(7,31):
 assert len({route[f'z{w:02}p{s:02}'] for s in range(1,19)})==18
print('Published route:',len(freq),'distinct objectives and 24 distinct boss objectives')
