"""Separate diagnostic build. Its output can never provide a judge verdict."""
import subprocess as sp,os,json,resource,re,tempfile,signal
from pathlib import Path

def execute(args,timeout,data='',cwd=None):
    with tempfile.TemporaryFile() as out:
        with sp.Popen(args,cwd=cwd,stdin=sp.PIPE,stdout=out,stderr=sp.DEVNULL,start_new_session=True) as p:
            try:p.communicate(data.encode(),timeout=timeout)
            finally:
                try:os.killpg(p.pid,signal.SIGKILL)
                except ProcessLookupError:pass
        if p.returncode:raise ValueError()
        out.seek(0)
        return out.read(500000).decode(errors='replace')

def profile(code,probes):
    Path('main.cpp').write_text(code)
    resource.setrlimit(resource.RLIMIT_FSIZE,(8388608,8388608))
    result={'ast':{'reason':'parse'},'runs':[]}
    try:result['ast']=json.loads(execute(['/usr/bin/python3','-I','/astcost.py','fixed' if len(probes)==1 else 'series'],7))
    except Exception:pass
    try:
        execute(['g++','-std=c++17','-O0','--coverage','main.cpp','-o','main'],12)
        resource.setrlimit(resource.RLIMIT_AS,(256*1024**2,256*1024**2))
        resource.setrlimit(resource.RLIMIT_FSIZE,(1048576,1048576))
        for sample in probes:
            Path('main.gcda').unlink(missing_ok=True)
            with tempfile.TemporaryDirectory() as work:
                execute([os.path.abspath('main')],2,sample,work)
            if not Path('main.gcda').is_file():break
            raw=execute(['gcov','-r','-t','main.cpp'],3)
            hits={}
            line_count=code.count('\n')+1
            for text in raw.splitlines():
                m=re.match(r'^\s*([0-9]+|#####|=====)\*?:\s*(\d+):',text)
                if m and 0<int(m[2])<=line_count:
                    hits[m[2]]=int(m[1]) if m[1].isdigit() else 0
            if not hits:break
            result['runs'].append(dict(total=sum(hits.values()),hits=hits))
    except Exception:pass
    return result
if __name__=='__main__':
    import sys
    print(json.dumps(profile(*json.loads(sys.argv[1]) if len(sys.argv)>1 else json.load(sys.stdin))))
