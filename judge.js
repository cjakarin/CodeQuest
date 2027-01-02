import { spawn, execFile } from "node:child_process";
import { randomUUID } from "node:crypto";
import { readFileSync as read } from "node:fs";
import { createConnection } from "node:net";
function homeJob(data) {
  return new Promise((resolve, reject) => {
    const client = createConnection(process.env.JUDGE_SOCKET);
    let out = "";
    client.setEncoding("utf8");
    client.setTimeout(70000, () => client.destroy(Error("หมดเวลาตรวจ")));
    client.on("error", () => reject(Error("ติดต่อเครื่องตรวจไม่ได้")));
    client.on("connect", () => client.write(data + "\n"));
    client.on("data", (chunk) => {
      out += chunk;
      if (out.length > 700000) client.destroy(Error("ผลลัพธ์ยาวเกินไป"));
    });
    client.on("end", () => {
      try {
        resolve(JSON.parse(out));
      } catch {
        reject(Error("เครื่องตรวจหยุดทำงาน"));
      }
    });
  });
}
const runner = read(new URL("./runner.py", import.meta.url), "utf8");
let active = 0;
import { classroom } from "./edition.js";
let tail = Promise.resolve(),
  queued = 0;
export async function judge(...args) {
  if (!classroom) return execute(...args);
  if (queued >= 60) throw Error("คิวตรวจเต็ม กรุณาลองใหม่ในอีกสักครู่");
  queued++;
  const job = tail.then(() => execute(...args));
  tail = job.catch(() => {});
  try {
    return await job;
  } finally {
    queued--;
  }
}
async function execute(task, code, input, submit, replay = false) {
  if (active >= (process.env.JUDGE_SOCKET ? 1 : 2))
    throw Error("ระบบกำลังตรวจหลายงาน ลองใหม่อีกครั้ง");
  const cases = Array.from({ length: task.count || 24 }, (_, i) =>
    String(i).padStart(3, "0"),
  );
  const file = (dir, i) =>
    read("quest/" + task.id + "/" + dir + "/" + dir + "." + i, "utf8");
  const inputs =
    replay === "profile"
      ? input
      : submit
        ? cases.map((i) => file("input", i))
        : [input];
  const name = "quest-" + randomUUID();
  active++;
  try {
    const payload = JSON.stringify([code, inputs, replay]);
    const res = process.env.JUDGE_SOCKET
      ? await homeJob(payload)
      : await new Promise((resolve, reject) => {
          const p = spawn("docker", [
            "run",
            "--rm",
            "--name",
            name,
            "-i",
            "--network=none",
            "--cap-drop=ALL",
            "--security-opt=no-new-privileges",
            "--read-only",
            "--pids-limit=40",
            "--cpus=1",
            "--memory=512m",
            "--memory-swap=512m",
            "--user=10001:10001",
            "--tmpfs=/tmp:rw,exec,nosuid,size=80m",
            "-w",
            "/tmp",
            "--entrypoint",
            "python3",
            replay === "profile"
              ? process.env.ANALYSIS_IMAGE || "codequest-judge:0.2.4"
              : process.env.RUNNER_IMAGE || "code-duel-runner:2",
            "-I",
            "-c",
            runner,
          ]);
          let out = "";
          const timer = setTimeout(() => {
            execFile("docker", ["rm", "-f", name], { timeout: 5000 }, () => {});
            p.kill();
            reject(Error("หมดเวลาตรวจ"));
          }, 70000);
          p.stdin.on("error", () => {});
          p.on("error", () => reject(Error("ไม่พบ Docker")));
          p.stdout.on("data", (b) => {
            out += b;
            if (out.length > 700000) p.kill();
          });
          p.stderr.resume();
          p.on("close", (status) => {
            clearTimeout(timer);
            try {
              if (status) throw Error();
              resolve(JSON.parse(out));
            } catch {
              reject(Error("ตรวจไม่ได้ โปรดตรวจ Docker และ runner image"));
            }
          });
          p.stdin.end(payload);
        });
    if (replay === "profile") return res;
    if (res.error) return { error: res.error };
    if (!submit) {
      const [status, msg] = res.results[0];
      return status ? { error: msg || "Runtime error" } : { output: msg };
    }
    const pass = cases.map(
      (i, j) =>
        res.results[j]?.[0] === 0 &&
        res.results[j][1].trim().replace(/\s+/g, " ") ===
          file("output", i).trim(),
    );
    const groups = [pass.slice(0, 8), pass.slice(8)].map(
      (a) => a.filter(Boolean).length,
    );
    return {
      groups,
      score:
        (groups[0] === 8 ? 30 : 0) + (groups[1] === cases.length - 8 ? 70 : 0),
      error: res.results.some(([s]) => s === -1)
        ? "Time limit exceeded"
        : res.results.some(([s]) => s)
          ? "Runtime error"
          : "",
    };
  } finally {
    active--;
  }
}
