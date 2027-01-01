"""Verify lessons, C++ primers and checkpoints from the student distribution."""
import json,subprocess,tempfile
from pathlib import Path
from selfstudy import checkpoint,enrich
from primers import rows
from copy import deepcopy
from collections import Counter
course=json.loads(Path('course.json').read_text())
rerun=deepcopy(course)
enrich(rerun)
assert course==rerun,'Home-study build must be idempotent'
assert len(rows)==30 and len(course)==90
program=['#include <bits/stdc++.h>','using namespace std;']
calls=[];expected=[]
for t in course:
 w=t['world']
 assert t['warm']==checkpoint(t)
 if t['id'].endswith('1'):
  q=t['primer'];ns=f'World{w}'
  program.extend(['namespace '+ns+' {',q['functions'],'void example(){',q['body'],'}}'])
  calls.append(ns+'::example();cout<<endl;')
  expected.append(q['result'])
 for p in t['problems']:
  h=p['hints']
  assert len(set(h))==4 and all(x.strip() for x in h)
  assert h[3].endswith(p['answer']),p['id']
  if w>=7:
   assert h[3].count('→   answer = ')==int(p['sample'].split()[0]),p['id']
  assert p['starter'].strip() and p['proof'].strip()
with tempfile.TemporaryDirectory() as d:
 exe=Path(d)/'primers'
 src='\n'.join(program+['int main(){']+calls+['}'])
 subprocess.run(['g++','-std=c++17','-x','c++','-','-o',exe],input=src,text=True,check=True)
 outputs=subprocess.check_output([exe],input='8\n',text=True).splitlines()
 assert outputs==expected,[(i,a,b) for i,(a,b) in enumerate(zip(expected,outputs),1) if a!=b]
print('30 C++ primers, 90 hand exercises, 540 hint sequences and worked answers passed')
