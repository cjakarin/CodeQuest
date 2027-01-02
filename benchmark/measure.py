"""Run in the judge container. Emit JSON lines for the selected split."""

import collections, concurrent.futures, hashlib, json, subprocess, sys, tempfile
from pathlib import Path

folder = Path(sys.argv[1])
model = sys.argv[2]
split = sys.argv[3]
manifest = json.loads((folder / "manifest.json").read_text())
assert set(manifest) == set(json.load(open("costs.json")))


def one(k):
    code = (folder / (k + ".cpp")).read_bytes()
    assert all(
        code != Path("quest", k, f + ".cpp").read_bytes()
        for f in ("solution", "alternative")
    )
    with tempfile.TemporaryDirectory() as d:
        Path(d, "main.cpp").write_bytes(code)
        r = json.loads(
            subprocess.check_output(
                ["/usr/bin/python3", "-I", model, "fixed" if k < "z07" else "series"],
                cwd=d,
                timeout=12,
            )
        )
        assert r["reason"] != "parse", k
        return dict(
            key=k,
            **manifest[k],
            estimate=r["time"],
            reason=r["reason"],
            loops=r["loops"],
            calls=r["calls"],
            sha256=hashlib.sha256(code).hexdigest()
        )


counts = collections.Counter()
with concurrent.futures.ThreadPoolExecutor(3) as pool:
    for r in pool.map(
        one, [k for k, v in manifest.items() if split in ("all", v["split"])]
    ):
        print(json.dumps(r, ensure_ascii=False), flush=True)
        counts[
            (
                "unknown"
                if not r["estimate"]
                else "match" if r["estimate"] == r["time"] else "different"
            )
        ] += 1
print(counts, file=sys.stderr)
if "--strict" in sys.argv and counts["match"] != 540:
    sys.exit(1)
