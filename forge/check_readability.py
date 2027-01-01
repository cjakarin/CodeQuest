"""Guard the public C++ sources and validate their actual standard headers, without a PCH."""
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import json,re,subprocess,sys
from zipfile import ZipFile

def read(name):
 return json.loads(Path(name).read_text())

forbidden=re.compile(r'\b(?:typedef|auto|ll|V|ans)\b|using\s+\w+\s*=|#\s*define\b|bits/stdc\+\+|\[&?\]\s*\(|\?')
groups=defaultdict(list)
def check(key,code,compile=True):
 bad=forbidden.search(code)
 assert not bad,(key,bad.group())
 if compile:
  headers,sep,rest=code.partition("using namespace std;")
  assert sep and '#include <iostream>' in headers,key
  groups[headers].append((key,sep+rest))

def syntax(item):
 headers,files=item
 # Namespace wrappers disable the implicit return from main in this syntax-only batch.
 text=headers
 for index,(name,source) in enumerate(files):
  text+=f'\nnamespace Example{index} {{\n#line 1 "{name}"\n'+source+'\n}\n'
 subprocess.run(['g++','-std=c++17','-pedantic-errors','-Wno-return-type','-x','c++','-fsyntax-only','-'],input=text,text=True,check=True,timeout=60)

if __name__=='__main__':
 tasks=read('course.json')+read('archive.json')
 assert len(tasks)==123
 problems=[p for t in tasks for p in t['problems']]
 assert len(problems)==606
 for t in tasks:check(t['id'],t['snippet'],False)
 for p in problems:
  key=p['id']
  check(key+'/starter',p['starter'])
  folder=Path('quest',key)
  for name in ['solution']+(['alternative'] if key.startswith('z') else []):
   check(key+'/'+name,(folder/(name+'.cpp')).read_text())
  length=len((folder/'solution.cpp').read_text().splitlines())
  for replay in read(folder/'replay.json'):
   assert all(1<=int(line.split()[0])<=length for line in replay['lines']),key
 for key,lab in read('quest/labs.json').items():
  check(key+'/lab',lab['code'])
  check(key+'/trace',lab['source'],False)
 for f in Path('quest').glob('*/trace.cpp'):check(f,f.read_text(),False)
 for key,report in read('forge/qa.json').items():
  for i,src in enumerate(report['mutants']):check(key+'/wrong'+str(i),src)
 for f in Path('slides').glob('*.typ'):
  assert not re.search(r'\b(?:ll|V|ans)\b|\bauto\s+\w+\s*=|using\s+\w+\s*=',f.read_text()),f
 with ThreadPoolExecutor(4) as pool:list(pool.map(syntax,groups.items()))
 print(len(tasks),'quizzes,',len(problems),'tasks,',sum(map(len,groups.values())),'C++ files,',len(groups),'header groups passed')
 for path in sys.argv[1:]:
  with ZipFile(path) as z:
   files=[p for p in z.namelist() if p.endswith('.cpp')]
   for f in files:check(f,z.read(f).decode(),False)
   assert len(files)==(90 if 'World01' in path else 2700)
   print(path,len(files),'C++ files passed')
