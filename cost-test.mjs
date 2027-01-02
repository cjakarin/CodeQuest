import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { probes, summarize, target } from "./cost.js";
const course = JSON.parse(readFileSync("course.json")).flatMap(
  (t) => t.problems,
);
const seen = new Set();
for (const p of course) {
  const w = +p.id.slice(1, 3),
    ref = target(p.id);
  seen.add(p.id);
  assert(ref.why && ref.unit && ref.times.length === 2 && ref.space);
  for (const [index, name] of ["solution", "alternative"].entries()) {
    const report = summarize(
      p,
      readFileSync("quest/" + p.id + "/" + name + ".cpp", "utf8"),
      null,
    );
    assert.equal(report.confidence, "reviewed", p.id);
    assert.equal(report.time, ref.times[index]);
  }
  const tests = probes(p);
  assert.equal(tests.length, w <= 6 ? 1 : 5);
  for (const { n, input } of tests.slice(1)) {
    const [size, ...a] = input.trim().split(/\s+/);
    assert.equal(+size, n);
    assert(n <= ref.limit);
    if (w === 13)
      assert(a.length === 1 && a[0].length === n && /^[ABC]+$/.test(a[0]));
    else
      assert(
        a.length === (w === 14 ? n * n : n) &&
          a.every((x) => +x >= 1 && +x <= 50),
      );
  }
}
assert.equal(seen.size, 540);
for (const [id, expected] of Object.entries({
  z01p01: "1",
  z14p01: "n²",
  z19p18: "n³",
  z22p01: "n log n",
  z23p03: "n²",
  z24p03: "n",
  z27p03: "n",
  z30p17: "n³",
}))
  assert.equal(target(id).times[0], expected);
assert.equal(summarize(course[0], "other", {}).time, null);
console.log("540 pairs of bounds, source hashes and input shapes passed");
for (const id of ["z26p02", "z26p09"])
  assert.deepEqual(target(id).times, ["n", "n²"]);
for (const id of ["z12p02", "z12p09", "z12p14"])
  assert.deepEqual(target(id).times, ["n", "n"]);
assert.deepEqual(target("z28p17").times, ["n²", "n²"]);
