"""Cross-check AST heuristics against the reviewed bounds, without using the reference hashes."""
import sys,json,subprocess,tempfile,collections,concurrent.futures
from pathlib import Path
refs=json.load(open("costs.json"))
def one(job):
    k,i=job
    with tempfile.TemporaryDirectory() as d:
        code=Path("quest",k,["solution.cpp","alternative.cpp"][i]).read_bytes()
        Path(d,"main.cpp").write_bytes(code)
        row=json.loads(subprocess.check_output(["/usr/bin/python3","-I","/src/astcost.py","fixed" if k<"z07" else "series"],cwd=d,timeout=12))
        assert row.get("reason")!="parse",k
        return (k,i,refs[k]["times"][i],row["time"],row["space"])
with concurrent.futures.ThreadPoolExecutor(3) as pool:
    for job in pool.map(one,[(k,i) for k in refs for i in range(2)]):
        print(*job,flush=True)
