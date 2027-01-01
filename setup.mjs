// Run only on the host that owns the classroom database.
import { DatabaseSync } from "node:sqlite";
import { randomBytes, createHash } from "node:crypto";
import { fileURLToPath } from "node:url";
process.chdir(fileURLToPath(new URL(".", import.meta.url)));
const db = new DatabaseSync(process.env.DB || "classroom.sqlite", {
  open: true,
  allowCreate: false,
});
if (db.prepare("select edition from cq_install").get()?.edition !== "classroom")
  throw Error("Classroom only");
db.exec("begin immediate");
if (db.prepare("select 1 from cq_roles where role='admin'").get())
  throw Error("มีผู้ดูแลแล้ว");
const code = randomBytes(16).toString("hex");
db.prepare("insert or replace into cq_setup values(1,?,?)").run(
  createHash("sha256").update(code).digest("hex"),
  Date.now() + 900000,
);
db.exec("commit");
db.close();
console.log("รหัสตั้ง Admin ของ Classroom ใช้ได้ครั้งเดียวภายใน 15 นาที\n" + code);
