"""Regenerate Worlds 02-30 in isolation and compare shipped artifacts."""
from build30 import *
root=Path.cwd()
seen=set()
with tempfile.TemporaryDirectory() as folder:
 tmp=Path(folder)
 os.chdir(tmp)
 h=tmp/'support.h';h.write_text(cpp)
 run(['g++','-std=c++17','-O0','-x','c++-header',h,'-o',str(h)+'.gch'])
 def verify(job):
  result=world(job)
  for pid in result:
   for p in Path('quest',pid).rglob('*'):
    if p.is_file():assert p.read_bytes()==(root/p).read_bytes(),p
  return len(result)
 queue=[]
 for w in range(1,31):
  jobs=[]
  for c in range(3):jobs+=make(w,c,seen)[1]
  if w>1:queue.append((w,jobs,tmp))
 with concurrent.futures.ThreadPoolExecutor(4) as pool:assert sum(pool.map(verify,queue))==522
 print('verified 522')
