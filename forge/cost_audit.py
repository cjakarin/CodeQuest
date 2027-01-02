"""Compile the two published algorithms per problem in per-world namespaces.
Run in the judge build image with the repository mounted read-only at /src.
"""
from pathlib import Path
import json, subprocess, tempfile, re, hashlib
import sys
students=Path(sys.argv[1]) if len(sys.argv)>1 else None
kinds=['student'] if students else ['solution','alternative']
root=Path('quest').resolve()
tasks={p['id']:p for t in json.load(open('course.json')) for p in t['problems']}
assert len(tasks)==540
report={}
for w in range(1,31):
 with tempfile.TemporaryDirectory() as tmp:
  path=Path(tmp)
  source=['#include <bits/stdc++.h>\nusing namespace std;']
  calls=[]
  for i in range(1,19):
   key='z%02dp%02d'%(w,i)
   d=root/key
   count=tasks[key].get('count',24)
   assert count>=20
   for kind in ['input','output']:
    assert sorted(f.name for f in (d/kind).glob(kind+'.*'))==[kind+'.%03d'%j for j in range(count)]
   report[key]={'cases':count,'groups':[8,count-8]}
   for kind in kinds:
    raw=((students/(key+'.cpp')) if students else (d/(kind+'.cpp'))).read_text()
    code=re.sub(r'^#include.*$', '',raw,flags=re.M)
    ns=key+kind
    source.append('namespace '+ns+' {\n'+code+'\n}')
    calls.append('check("'+key+'","'+kind+'",'+str(count)+','+ns+'::main);')
    report[key][kind]=hashlib.sha256(raw.encode()).hexdigest()
  source.append(r"""
string tokens(istream& in){string s,x;while(in>>x)s+=" "+x;return s;}
void check(string id,string kind,int n,int (*run)()){
 for(int i=0;i<n;i++){
  string k=to_string(i+1000).substr(1);
  ifstream input("quest/"+id+"/input/input."+k),expected("quest/"+id+"/output/output."+k);
  stringstream out;
  if(!input||!expected)exit(3);
  auto a=cin.rdbuf(input.rdbuf());auto b=cout.rdbuf(out.rdbuf());
  auto t=chrono::steady_clock::now();
  int status=run();
  auto elapsed=chrono::steady_clock::now()-t;
  cin.rdbuf(a);cout.rdbuf(b);
  if(status||tokens(out)!=tokens(expected)||elapsed>chrono::seconds(2)){cerr<<id<<" "<<kind<<" "<<k<<endl;exit(2);}
 }
}
int main(){
"""+"\n".join(calls)+"\n}")
  (path/'quest').symlink_to(root)
  (path/'all.cpp').write_text('\n'.join(source))
  subprocess.run(['g++','-std=c++17','-O1','all.cpp','-o','verify'],cwd=tmp,check=True,timeout=100)
  subprocess.run(['./verify'],cwd=tmp,check=True,timeout=60)
  print('World',w,'verified',flush=True)
print('programs',len(kinds)*len(report),'executions',len(kinds)*sum(p['cases'] for p in report.values()))
