"""Cross-check AST heuristics against the reviewed bounds, without using the reference hashes."""

import sys, json, subprocess, tempfile, collections, concurrent.futures
from pathlib import Path

refs = json.load(open("costs.json"))


def one(job):
    k, i = job
    with tempfile.TemporaryDirectory() as d:
        code = Path("quest", k, ["solution.cpp", "alternative.cpp"][i]).read_bytes()
        Path(d, "main.cpp").write_bytes(code)
        row = json.loads(
            subprocess.check_output(
                [
                    "/usr/bin/python3",
                    "-I",
                    "/src/astcost.py",
                    "fixed" if k < "z07" else "series",
                ],
                cwd=d,
                timeout=12,
            )
        )
        assert row.get("reason") != "parse", k
        return (k, i, refs[k]["times"][i], row["time"], row["space"])


counts = collections.Counter()
with concurrent.futures.ThreadPoolExecutor(3) as pool:
    for job in pool.map(one, [(k, i) for k in refs for i in range(2)]):
        print(*job, flush=True)
        k, i, target, actual, space = job
        counts[
            (
                "unknown"
                if actual is None
                else "match" if target == actual else "different"
            )
        ] += 1
        if space != refs[k]["space"]:
            counts["space_diff"] += 1
print(dict(counts), file=sys.stderr)
if "--strict" in sys.argv and (len(refs) != 540 or counts["match"] != 1080):
    sys.exit("Time estimates require review")
