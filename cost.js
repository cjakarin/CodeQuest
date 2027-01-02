import { readFileSync } from "node:fs";
import { createHash } from "node:crypto";
import { judge } from "./judge.js";
const specs = JSON.parse(
  readFileSync(new URL("./costs.json", import.meta.url)),
);
const order = ["1", "log n", "n", "n log n", "n²", "n² log n", "n³"];
export function target(id) {
  const s = specs[id];
  if (s) {
    const { hashes, ...info } = s;
    return info;
  }
}
export function probes(p) {
  const w = +p.id.slice(1, 3);
  const sizes = w <= 6 ? [] : w === 14 ? [1, 2, 4, 8] : [1, 4, 16, 60];
  const sample = (n) => {
    const items = Array.from(
      { length: w === 14 ? n * n : n },
      (_, i) => ((i * 17 + 3) % 50) + 1,
    );
    return (
      n +
      "\n" +
      (w === 13
        ? "ABC".repeat(n).slice(0, n)
        : items
            .map((x, i) => x + (w === 14 && (i + 1) % n === 0 ? "\n" : " "))
            .join("")
            .trim()) +
      "\n"
    );
  };
  return [
    { n: 0, input: p.sample + "\n" },
    ...sizes.map((n) => ({ n, input: sample(n) })),
  ];
}
export function summarize(p, code, raw) {
  const spec = specs[p.id],
    cases = probes(p);
  const which = spec.hashes.indexOf(
    createHash("sha256").update(code).digest("hex"),
  );
  const ast = raw?.ast || {};
  const known = which >= 0;
  const time = known
    ? spec.times[which]
    : order.includes(ast.time)
      ? ast.time
      : null;
  const space = known
    ? spec.space
    : order.includes(ast.space)
      ? ast.space
      : null;
  const loops = (ast.loops || [])
    .filter((l) => Number.isSafeInteger(l[0]))
    .slice(0, 64);
  const runs = (raw?.runs || []).slice(0, cases.length).map((r, i) => {
    const hits = Object.fromEntries(
      Object.entries(r.hits).filter(
        ([k, v]) => /^\d+$/.test(k) && Number.isSafeInteger(v) && v >= 0,
      ),
    );
    return {
      n: cases[i].n,
      hits,
      total: Object.values(hits).reduce((a, b) => a + b, 0),
    };
  });
  const calls = (ast.calls || []).filter((x) => /^[a-z_]{1,25}$/.test(x));
  const reason = ast.reason || null;
  const confidence = known ? "reviewed" : time ? "estimate" : "unknown";
  return {
    time,
    space,
    world: +p.id.slice(1, 3),
    unit: spec.unit,
    limit: spec.limit,
    confidence,
    reason,
    calls,
    loops,
    runs,
    compare: time
      ? Math.sign(order.indexOf(time) - order.indexOf(spec.times[0]))
      : null,
  };
}
export function costs(db) {
  db.exec(
    "create table if not exists cq_cost(attempt integer primary key,report text not null); create index if not exists cq_cost_history on history(uid,task,at)",
  );
  const latest = db.prepare(
    "select report from history h join cq_cost c on c.attempt=h.rowid where h.uid=? and h.task=? order by h.at desc,h.rowid desc limit 1",
  );
  const get = db.prepare("select report from cq_cost where attempt=?");
  const parse = (row) => (row ? JSON.parse(row.report) : null);
  function byAttempt(id) {
    return parse(get.get(id));
  }
  function last(uid, key) {
    return parse(latest.get(uid, key));
  }
  function preview(id, k) {
    const data = byAttempt(id);
    if (!data) return null;
    const { time, space, confidence, compare } = data;
    return { time, space, confidence, compare, goal: specs[k]?.times[0] };
  }
  async function measure(p, code, attempt) {
    let raw;
    try {
      raw = await judge(
        p,
        code,
        probes(p).map((x) => x.input),
        false,
        "profile",
      );
    } catch {}
    const report = summarize(p, code, raw);
    db.prepare("insert into cq_cost values(?,?)").run(
      attempt,
      JSON.stringify(report),
    );
    return report;
  }
  return { measure, byAttempt, last, preview };
}
