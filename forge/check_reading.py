"""Check instructional examples and recompute all official answers from the contracts."""

import json
from pathlib import Path
from first import answer
from reading import refresh, observe, reducers
from variety import scalar

course = json.loads(Path("course.json").read_text())
assert refresh(json.loads(Path("course.json").read_text())) == course
count = 0
for lesson in course:
    for p in lesson["problems"]:
        key = p["id"]
        w = int(key[1:3])
        s = p["slot"]
        files = list((Path("quest") / key / "input").glob("input.*"))
        assert files, key
        for f in files:
            data = f.read_text().split()
            if w == 1:
                result = answer(s, list(map(int, data)))
            elif w <= 6:
                values = list(map(int, data))
                assert len(values) == p["size"] and all(
                    1 <= v <= 100 for v in values
                ), f
                result = [scalar(p["method"], values)]
            else:
                n = int(data[0])
                if w == 13:
                    x = [" ABC".index(c) for c in data[1]]
                else:
                    x = list(map(int, data[1:]))
                    if w == 14:
                        assert len(x) == n * n
                        x = [x[i : i + n] for i in range(0, n * n, n)]
                assert len(x) == n and 1 <= n <= (8 if w == 14 else 60), f
                y = list(observe(w, s, x))
                result = [int(reducers[p["mission"]][3](y))]
            expected = (
                (f.parent.parent / "output" / f.name.replace("input", "output"))
                .read_text()
                .split()
            )
            assert list(map(str, result)) == expected, (f, result, expected)
            count += 1
print("Verified 540 examples and", count, "grader cases")

from plain_thai import BY_WORLD, READINGS, QUESTIONS, SCENES

assert len(READINGS) == len(SCENES) == 120
assert len(QUESTIONS) == 134
assert all(len(row.split()) == 18 for row in BY_WORLD.values())
cards = [p for t in course for p in t["problems"]]
assert len({p["goal"] for p in cards}) == 540
bindings = {}
seen = set()
for p in cards:
    world = int(p["id"][1:3])
    if world <= 6:
        assert p["notation"].count("=") == len(p["sample"].split())
        continue
    r, k = map(int, BY_WORLD[world].split()[p["slot"] - 1].split(":"))
    assert r // 5 == world - 7
    assert bindings.setdefault(k, p["mission"]) == p["mission"], p["id"]
    assert p["mini"] and p["requested"] in p["output"] and p["record"]
    assert len(p["goal"].splitlines()) == 4
    seen.add(r)
assert len(seen) == 120 and len(bindings) == 134
