## CodeQuest Alpha v0.2.2

ปรับการอ่านลูป C++17 ใน Home และ Classroom ครอบคลุม while และ do…while แบบมีตัวนับ การสลับด้านเงื่อนไข การเขียน i = i + 1 การหารซ้ำด้วย 10 และการเลื่อนขอบช่วงในดัชนี เช่น y[left++] ถ้าตัวนับเปลี่ยนทิศ ถูกรีเซ็ต หรือมีเงื่อนไขที่ข้ามการเพิ่มค่า ระบบอาจงดสรุป

| โปรแกรมจำลอง | ตรงเกณฑ์ v0.2.1 | ตรงเกณฑ์ v0.2.2 |
|---|---:|---:|
| ชุดพัฒนากฎ | 145/432 | 432/432 |
| ชุดกันไว้ 6 Worlds | 33/108 | 108/108 |
| รวม | 178/540 | 540/540 |
| ชุดควบคุมที่ใช้ for แบบมาตรฐาน | 522/540 | 540/540 |

รุ่นเดิมงดสรุป 362 ข้อในชุดหลัก ไม่มีข้อที่สรุปแล้วต่างจากเกณฑ์ ผลที่ดีขึ้นจึงอยู่ที่การอ่านรูปแบบโค้ดได้มากขึ้น ทุกตัวเลขเป็นผลวิเคราะห์เวลาแบบปิดการจับคู่เฉลย ชุดควบคุมใช้วิธีคำนวณเดิมและเปลี่ยนเฉพาะรูปแบบลูป จึงไม่นับเพิ่มเป็นวิธีแก้ใหม่

โค้ดจำลอง 540 โปรแกรมผ่านชุดตรวจคำตอบ 13,176 ครั้ง ตรวจค่าระหว่างคำนวณเพิ่ม 6,048 กรณี ตัวอย่าง World 24 ข้อ 02 นักเรียนรวมช่วงซ้ำในลูปสามชั้น ได้ O(n³) ส่วนเฉลยทั้งสองใช้ O(n²) ทั้งสองแบบได้คะแนนเต็มถ้าผ่านทุกเคส

[รายงานรายข้อ](https://github.com/cjakarin/CodeQuest/blob/v0.2.2/benchmark/results.csv) · [วิธีทดสอบและข้อจำกัด](https://github.com/cjakarin/CodeQuest/tree/v0.2.2/benchmark) · [คู่มือติดตั้ง](https://cjakarin.github.io/CodeQuest/#setup)

### อ่านผลอย่างไร

ชุดหลักเป็นโค้ดสังเคราะห์ข้อเดียวต่อหนึ่งโปรแกรม ตั้งใจสลับรูปแบบลูปให้พบบ่อยใกล้เคียงกัน จึงใช้สัดส่วนนี้ประมาณความแม่นยำกับนักเรียนจริงไม่ได้ ชุดกันไว้คือ World 06, 10, 14, 18, 23 และ 29 ใช้คนละโจทย์กับชุดพัฒนากฎ แต่ใช้แม่แบบลูปชุดเดียวกัน

- World 01–06 มีจำนวนช่องและช่วงค่าคงที่ จึงเป็น O(1) ทั้ง 108 โปรแกรม ข้อรับส่งค่าโดยตรงไม่มีอัลกอริทึมใหม่ให้แยก สิ่งที่เปลี่ยนได้คือการจัดเก็บ ลำดับพิมพ์ หรือรูปการคำนวณ
- World 07–30 มี 432 โปรแกรม ใช้แบบแปลงข้อมูล 5 กลุ่มต่อ World รวม 120 กลุ่ม เช่น สแกนทุกคำนำหน้า เก็บความถี่ ใช้ผลรวมย้อนกลับ หรือทำตารางล่วงหน้า ใช้ส่วนรวมคำตอบจาก method ใน course.json ร่วมกับหลักสูตรหลายข้อ เปลี่ยนบางส่วนเป็นลูปหรืออาร์เรย์ โค้ดจำลองใช้ความรู้ข้ามบทได้เพื่อทดสอบตัววิเคราะห์ จึงแยกจากเฉลยที่ใช้สอน
- เกณฑ์เวลาเป็นขอบบนของวิธีจำลอง กำกับส่วนแปลงกับส่วนรวมคำตอบแยกกัน ใช้ค่าที่โตเร็วกว่าสำหรับงานต่อเนื่อง ตรึงค่าข้อมูล 1–50 และขนาดอักษร 3 ตัวตามหลักสูตร ขอบบนอาจไม่แน่นที่สุดเมื่อข้อมูลทำให้หยุดก่อน ไม่มีการส่งเกณฑ์ ชื่อข้อ หรือ hash เข้า astcost.py จำนวน 121 โปรแกรมมีเกณฑ์เวลาต่างจากทั้งสองเฉลย
- ชุดหลักครอบคลุม O(1) 108 โปรแกรม, O(n) 239, O(n log n) 1, O(n²) 164, O(n² log n) 1 และ O(n³) 27 โปรแกรม กลุ่มมี log มีตัวอย่างน้อยมาก ผลนี้ไม่ได้วัดความแม่นยำของพื้นที่
- วัดการทำงานบน C++ ที่คอมไพล์ได้และมีคำตอบถูกต้อง ไม่ครอบคลุมลูปไม่สิ้นสุดหรือการเปลี่ยนค่าทางอ้อมทุกแบบ มีการทดสอบแยกใน forge/test_astcost.py รวมกรณีที่ต้องงดสรุป
- การตรวจคำตอบใช้ g++ C++17 แยก namespace ต่อโปรแกรมในไฟล์รวมราย World แล้วเทียบตามโทเคน การตรวจระหว่างทางใช้ Python จาก missions.observe เทียบทุกสมาชิกก่อนรวมคำตอบ ใช้ seed 22000 + World มี 14 กรณีต่อข้อ ตั้งแต่ขนาด 1 ถึงขนาดสูงสุด รวมค่าซ้ำ สลับขอบเขต เรียงขึ้นลง และสุ่ม

### รันซ้ำจากราก Git

ใช้ Docker และ Python 3 บน macOS หรือ Linux หากไม่มี clang-format ให้ตัดอาร์กิวเมนต์นี้ออกทั้งสองบรรทัด รหัสตรวจไฟล์และเลขบรรทัดอาจเปลี่ยนตามการจัดรูปแบบ

```sh
set -eu
work=$(mktemp -d)
git show v0.2.1:astcost.py > "$work/old.py"
python3 benchmark/students.py "$work/files" clang-format
python3 benchmark/students.py "$work/control" clang-format --standard
docker build --target judge -f home.Dockerfile -t codequest-judge:0.2.2 .
run_check() {
  docker run --rm --read-only --network none --tmpfs /tmp:exec,size=512m --memory 2g --user 10001:10001 -v "$PWD:/src:ro" -v "$work:/bench:ro" -w /src codequest-judge:0.2.2 python3 "$@"
}
chmod 755 "$work"
run_check forge/cost_audit.py /bench/files
run_check benchmark/stress.py /bench/files
run_check benchmark/measure.py /bench/files /bench/old.py all > "$work/before"
run_check benchmark/measure.py /bench/files /src/astcost.py all --strict > "$work/after"
run_check benchmark/measure.py /bench/control /bench/old.py all > "$work/ctrl.old"
run_check benchmark/measure.py /bench/control /src/astcost.py all --strict > "$work/ctrl.new"
python3 benchmark/report.py "$work" "$work/results.csv"
```

### ตรวจผ่านหน้าจอ

ใช้เฉพาะระบบทดสอบที่แยกข้อมูลออกจากผู้ใช้จริง สคริปต์ส่งโค้ดและบันทึกคะแนน 540 ครั้งต่อรุ่น ติดตั้ง Chrome และให้ Node มองเห็นแพ็กเกจ playwright เตรียม Home บน localhost:3393 กับ Classroom บน localhost:3394 สร้างบัญชีนักเรียนทดสอบและกำหนด CQ_TEST_NAME กับ CQ_TEST_PASSWORD สำหรับ Classroom

```sh
python3 benchmark/students.py /tmp/students
node benchmark/browser.cjs home /tmp/students
node benchmark/browser.cjs class /tmp/students
```

ตรวจคะแนน ข้อความ Big O ใต้คะแนน กราฟสำหรับขนาดข้อมูลที่เปลี่ยนได้ ตารางตัวอย่าง และการเปิดรายงานย้อนหลังข้อแรกของทุก World
