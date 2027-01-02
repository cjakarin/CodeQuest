"""Join the paired test results without dropping failures or changing examples."""

import csv, hashlib, json, sys
from pathlib import Path

root = Path(sys.argv[1])
refs = json.load(open("costs.json"))
tasks = {p["id"]: p for t in json.load(open("course.json")) for p in t["problems"]}


def load(name):
    rows = [json.loads(line) for line in (root / name).read_text().splitlines()]
    table = {r["key"]: r for r in rows}
    assert len(rows) == 540 and set(table) == set(tasks)
    return table


old, new, standard, standard_new = map(
    load, ["before", "after", "ctrl.old", "ctrl.new"]
)


def label(t):
    return f"O({t})" if t else "ยังสรุปไม่ได้"


styles = {
    "scalar": "fixed",
    0: "for ++i",
    1: "while",
    2: "do while",
    3: "for n >= i",
    4: "for !=",
    5: "for i = i + 1",
}
with open(sys.argv[2], "w", encoding="utf-8-sig", newline="") as fp:
    out = csv.writer(fp, lineterminator="\n")
    out.writerow(
        [
            "รหัส",
            "ชื่อ",
            "ชุด",
            "รูปแบบ",
            "เคสโจทย์",
            "เวลาเฉลยหลัก",
            "เวลาเฉลยทางเลือก",
            "เกณฑ์จำลอง",
            "v0.2.1",
            "v0.2.2",
            "for มาตรฐาน v0.2.1",
            "for มาตรฐาน v0.2.2",
            "SHA-256",
        ]
    )
    for k, p in sorted(tasks.items()):
        r = new[k]
        assert (
            old[k]["sha256"]
            == r["sha256"]
            == hashlib.sha256((root / "files" / (k + ".cpp")).read_bytes()).hexdigest()
        )
        assert standard[k]["sha256"] == standard_new[k]["sha256"]
        assert all(t[k]["time"] == r["time"] for t in (old, standard, standard_new))
        out.writerow(
            [
                k,
                p["title"],
                r["split"],
                styles[r["style"]],
                p.get("count", 24),
                *map(label, refs[k]["times"]),
                label(r["time"]),
                *[label(t[k]["estimate"]) for t in (old, new, standard, standard_new)],
                r["sha256"],
            ]
        )
