# CodeQuest Alpha

**v0.2.4** อ่านโจทย์ทีละขั้น มีตัวอย่างแยกค่าที่รับ สิ่งที่ต้องจด และคำตอบที่ต้องส่ง กด **ส่งตรวจ** แล้วดู Big O ใต้คะแนนได้ตั้งแต่ World 01 ถึง 30 เมื่อระบบวิเคราะห์สำเร็จ ไม่มีการหักคะแนนจากผลวิเคราะห์ [คู่มือและข้อจำกัด](COMPLEXITY.md)

เรียน C++17 ภาษาไทยจากโปรแกรมแรกถึงสนามซ้อมค่าย 1 โดย จักริน ชวชาติ

[ลองโจทย์และดูหลักสูตร](https://cjakarin.github.io/CodeQuest/) · [ดาวน์โหลดทั้งสองรุ่น](https://github.com/cjakarin/CodeQuest/releases/latest)

ทั้ง 30 Worlds มี 90 บทเรียนและ 540 โจทย์ พร้อมสไลด์ คำใบ้ 5 ระดับ ภาพจำลองทีละขั้น World Boss และ Grader C++17

| รุ่น | เหมาะกับ | เปิดจากซอร์สหลังติดตั้ง Docker |
|---|---|---|
| [Home](HOME.md) | นักเรียนฝึกบนเครื่องส่วนตัว | `docker compose up -d --build --wait` แล้วเปิด http://localhost:3031 |
| [Classroom](CLASSROOM.md) | ครูมอบหมายงานและติดตามผล | `docker compose -f compose.classroom.yaml up -d --build --wait` แล้วเปิด http://localhost:3032 |

สำหรับ Classroom ที่เปิดจากซอร์ส ให้รัน `docker compose -f compose.classroom.yaml exec web node setup.mjs` เพื่อสร้างรหัสตั้งผู้ดูแลคนแรก หากดาวน์โหลด ZIP แยกรุ่น ให้ทำตาม README ใน ZIP

ข้อมูลผู้เรียนเก็บคนละ volume ระหว่างสองรุ่น อย่าลบ volume ตอนอัปเกรด ระบบเหมาะกับกลุ่มทดลองที่ไว้ใจได้ หลีกเลี่ยงการเปิดตัวตรวจสู่สาธารณะ ซอร์สรวมเฉลยและชุดตรวจ ใช้สำหรับการฝึกซ้อม

## ตรวจสอบและออกรุ่น

ใช้ Node.js 24 และ Python 3 จากโฟลเดอร์หลัก

```sh
npm ci
node curriculum-test.mjs
node first-test.mjs
node worlds-test.mjs
node classroom-test.mjs
python3 pack-editions.py
```

เมื่อ push tag รูปแบบ v0.1.0 ระบบ Actions จะตรวจ สร้าง ZIP พร้อม SHA-256 และเผยแพร่ Release หน้าเว็บจาก docs บน main ใช้ลิงก์ดาวน์โหลดรุ่นล่าสุดเสมอ

## ทดสอบชุดแจกด้วย Docker

หลังสร้าง ZIP แล้ว รัน `node docker-smoke.mjs` บนเครื่องที่มี Docker Compose, Node.js 24 และ unzip สคริปต์จะแตก ZIP ทั้งสองรุ่น สร้างโปรเจกต์ทดสอบด้วยชื่อสุ่ม ตรวจการส่ง C++ และความคงอยู่ของข้อมูลหลังเริ่มระบบใหม่ แล้วลบเฉพาะคอนเทนเนอร์และ volume ทดสอบ งานนี้เป็นเงื่อนไขก่อนเผยแพร่ Release ด้วย
