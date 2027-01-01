"""Final cross-check from alpha/ using published artifacts, including all quiz snippets."""
import json,subprocess,tempfile
from pathlib import Path
from collections import Counter
def audit():
 course=json.loads(Path('course.json').read_text())
 assert len(course)==90 and Counter(t['world'] for t in course)==Counter({i:3 for i in range(1,31)})
 helpers=[];snippets=[];answers=[];names=set();sigs=set()
 for t in course:
  w=t['world']
  assert len(t['problems'])==6
  assert Path('slides',t['id']+'.pdf').stat().st_size>5000
  assert all(Path('slides',t['id']+f'-{k}.png').stat().st_size>5000 for k in range(1,16 if t["id"]=="z271" else 13 if w==1 else 15))
  variables='' if w<7 else 'int n=4;vector<long long> x={0,3,1,2,1},y(5);' if w!=14 else 'int n=3;vector<long long> y(4);vector<vector<long long>> g={{},{0,3,1,2},{0,1,4,2},{0,5,1,3}};'
  if 7<=w<12:variables='istringstream cin("4 3 1 2 1");'
  elif 12<=w<25:variables='int n=4;long long x[61]={0,3,1,2,1},y[61]={};' if w!=14 else 'int n=3;long long y[61]={},g[9][9]={{},{0,3,1,2},{0,1,4,2},{0,5,1,3}};'
  helper,_,body=t['snippet'].rpartition('// ใน main')
  helpers.append(helper)
  snippets.append('{'+variables+body+'cout<<endl;}')
  answers.append(t['choices'][t['correct']])
  assert len(set(t['choices']))==3
  for p in t['problems']:
   assert p['title'] not in names
   names.add(p['title'])
   d=Path('quest')/p['id']
   assert (d/'input/input.002').read_text().strip()==p['sample'].strip(),p['id']
   assert json.loads((d/'replay.json').read_text())[0]['sample'].strip()==p['sample'].strip(),p['id']
   cpp=(d/'solution.cpp').read_text()
   sig=tuple((d/'output'/f'output.{i:03}').read_text().strip() for i in range(p.get('count',24)))
   assert sig not in sigs and sig[2]==p['answer']
   sigs.add(sig)
   for tr in json.loads((d/'replay.json').read_text()):
    assert len(tr['lines'])>1 and all(0<int(l.split()[0])<=len(cpp.splitlines()) for l in tr['lines'])
  if t['id'].endswith('3'):
   assert sorted(p['slot'] for a in course if a['world']==w for p in a['problems'])==list(range(1,19))
 with tempfile.TemporaryDirectory() as tmp:
  src=Path(tmp)/'quizzes.cpp';out=Path(tmp)/'quizzes'
  src.write_text('#include<bits/stdc++.h>\nusing namespace std;\n'+'\n'.join(helpers)+'\nint main(){\n'+'\n'.join(snippets)+'}')
  subprocess.run(['g++','-std=c++17',src,'-o',out],check=True,cwd=tmp,timeout=45)
  actual=subprocess.check_output([out],cwd=tmp,text=True,timeout=5).splitlines()
  assert actual==answers,[(i,v,b) for i,(v,b) in enumerate(zip(actual,answers)) if v!=b]
 print(len(names),'problems and',len(answers),'quizzes passed')
if __name__=='__main__':audit()
