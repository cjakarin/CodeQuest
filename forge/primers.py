"""One small C++ building block before combining multiple skills."""
# motivating text | expected output | snippet (inside main unless a helper precedes ~)
rows="""เขียนสามบรรทัดนี้ในปีกกาของ main ก่อน return 0; บรรทัดแรกสร้างที่เก็บตัวเลข บรรทัดต่อมาอ่านค่า บรรทัดสุดท้ายพิมพ์ค่าที่อ่าน ลองป้อน 8|8|long long number = 0;@cin >> number;@cout << number;
เครื่องหมาย = เก็บค่าทางขวาไว้ในชื่อทางซ้าย ลองคำนวณราคาสองชิ้นแล้วบวกค่ากล่อง|17|long long price = 7;@long long total = price * 2;@total = total + 3;@cout << total;
แบ่งของ 11 ชิ้น กลุ่มละ 4 ลองอ่านจำนวนกลุ่มเต็มและจำนวนชิ้นที่เหลือ|2 3|long long pieces = 11;@cout << pieces / 4 << ' ' << pieces % 4;
ลด 25 เปอร์เซ็นต์จาก 80 บาท หาส่วนที่ลดก่อนแล้วค่อยหายอดจ่าย|60|long long price = 80;@long long discount = price * 25 / 100;@cout << price - discount;
เครื่องหมาย == ใช้ถามว่าเท่ากันไหม ส่วน >= รวมกรณีเท่ากันด้วย ลองเปลี่ยนคะแนนเป็น 4|1|int score = 5;@if (score >= 5) {@  cout << 1;@} else {@  cout << 0;@}
ตรวจขอบซ้ายและขวาพร้อมกัน ลองเปลี่ยน 6 เป็น 9 แล้วดูว่าเงื่อนไขไหนเปลี่ยน|1|int age = 6;@if (age >= 5 && age <= 8) {@  cout << 1;@} else {@  cout << 0;@}
วงเล็บของ for มีสามส่วน เริ่มที่ 1 ตรวจว่าไม่เกิน 3 และเพิ่มทีละหนึ่งหลังจบรอบ จดยอดใหม่ได้ 1, 3, 6|6|int total = 0;@for (int i = 1; i <= 3; i++) {@  total = total + i;@}@cout << total;
เก็บพจน์และยอดรวมแยกกัน บวก 2 แล้ว 5 แล้ว 8|15|int term = 2;@int total = 0;@for (int i = 1; i <= 3; i++) {@  total += term;@  term += 3;@}@cout << total;
while ตรวจเงื่อนไขก่อนทำรอบใหม่ทุกครั้ง แต่ละรอบพิมพ์หลักหน่วยแล้วตัดออก ลองสังเกตว่าทำไมลูปจึงหยุด|24|int number = 42;@while (number > 0) {@  cout << number % 10;@  number = number / 10;@}
เก็บค่ามากสุดเดิมไว้ เปลี่ยนเมื่อพบค่ามากกว่าเท่านั้น|8|int highest = 8;@int value = 3;@if (value > highest) {@  highest = value;@}@cout << highest;
เมื่อ row เปลี่ยน column จะเริ่มนับที่ 1 อีกครั้ง วาดตาราง 2 แถว แถวละ 3 ช่อง|6|int cells = 0;@for (int row = 1; row <= 2; row++) {@  for (int column = 1; column <= 3; column++) {@    cells++;@  }@}@cout << cells;
อาร์เรย์มี 4 ช่อง หมายเลข 0 ถึง 3 ในบทนี้เว้นช่อง 0 ไว้ก่อน จึงเก็บข้อมูลได้ 3 ตัว|7|int numbers[4] = {};@numbers[1] = 2;@numbers[2] = 5;@numbers[3] = numbers[1] + numbers[2];@cout << numbers[3];
เพิ่ม #include <string> ก่อน main ลองหาตัวอักษรตัวที่สองโดยเริ่มนับช่องแรกที่ 0|B|string word = "ABC";@cout << word[1];
ช่องแรกในวงเล็บเหลี่ยมเลือกแถว ช่องที่สองเลือกคอลัมน์ ลองสลับตัวเลขสองช่องแล้วดูว่าผลต่างกันอย่างไร|9|int grid[3][3] = {};@grid[1][2] = 9;@cout << grid[1][2];
เขียนฟังก์ชันไว้เหนือ main คำว่า return ส่งผลกลับมาตรงจุดที่เรียก|8|int twice(int value) {@  return value * 2;@}~cout << twice(4);
พิกัดคือเลขสองตัวบอกตำแหน่งแนวนอนและแนวตั้ง เดินจาก (2,1) ไป (5,3) ตามแนวช่อง|5|int horizontal = 5 - 2;@int vertical = 3 - 1;@cout << horizontal + vertical;
เก็บสถานะเดิมไว้แล้วทำคำสั่งตามเวลา เติม 3 ก่อนใช้ 2|1|int energy = 0;@energy += 3;@energy -= 2;@cout << energy;
ก่อนเริ่มจับเวลา ลองทดสอบข้อมูลที่พอดีกับเกณฑ์แลกรางวัล แล้วตรวจเศษที่เหลือ|2 0|int coins = 8;@cout << coins / 4 << ' ' << coins % 4;
นับจำนวนครั้งที่ทำคำสั่งในสุด รอบแรกทำ 1 ครั้ง รอบถัดไป 2 ครั้ง แล้ว 3 ครั้ง|6|int work = 0;@for (int i = 1; i <= 3; i++) {@  for (int j = 1; j <= i; j++) {@    work++;@  }@}@cout << work;
เริ่มจากหาตัวหารบวกทั้งหมดของ 6 ได้แก่ 1, 2, 3, 6 จำนวนเฉพาะจะมีตัวหารบวกเพียงสองตัว|4|int divisors = 0;@for (int d = 1; d <= 6; d++) {@  if (6 % d == 0) {@    divisors++;@  }@}@cout << divisors;
การกำหนดให้คนที่สองมีเลขมากกว่าคนแรกช่วยตัดคู่ซ้ำและห้ามจับคู่ตัวเอง|3|int pairs = 0;@for (int a = 1; a <= 3; a++) {@  for (int b = a + 1; b <= 3; b++) {@    pairs++;@  }@}@cout << pairs;
ใช้ #include <algorithm> ช่วงที่ส่งให้ sort เริ่มที่ช่อง 1 และหยุดก่อนช่อง 4 เมื่อเรียงแล้วช่อง 1 เล็กที่สุด|2|int values[4] = {0, 7, 2, 5};@sort(values + 1, values + 4);@cout << values[1];
ลองฟังก์ชันที่เรียกตัวเองเพียงครั้งเดียวต่อรอบก่อน sumTo(3) รอผลจาก 2, 1, 0 จากนั้นส่งผลกลับเป็น 0, 1, 3, 6|6|int sumTo(int n) {@  if (n == 0) {@    return 0;@  }@  return n + sumTo(n - 1);@}~cout << sumTo(3);
ของสองชิ้น แต่ละชิ้นเลือกหรือข้ามได้ ลองเขียนทุกกรณีเป็น 00, 01, 10, 11|4|int ways = 0;@for (int a = 0; a <= 1; a++) {@  for (int b = 0; b <= 1; b++) {@    ways++;@  }@}@cout << ways;
เพิ่ม #include <vector> เก็บเลขทีละตัวด้วย push_back และเข้าถึงตัวแรกด้วยช่อง 0|4 2|vector<int> numbers;@numbers.push_back(4);@numbers.push_back(7);@cout << numbers[0] << ' ' << numbers.size();
เพิ่ม #include <list> วาง 4 ไว้ก่อนแล้วต่อ 7 ที่หัวแถว ตรวจว่ามีของก่อนอ่าน|7|list<int> line;@line.push_back(4);@line.push_front(7);@if (!line.empty()) {@  cout << line.front();@}
เพิ่ม #include <stack> วาดกองจากล่างขึ้นบน วาง 4 แล้ว 7 ยกตัวบนออกหนึ่งครั้ง|4|stack<int> plates;@plates.push(4);@plates.push(7);@plates.pop();@if (!plates.empty()) {@  cout << plates.top();@}
เพิ่ม #include <queue> ให้ 4 มาก่อน 7 แล้วเรียกคนแรกออกหนึ่งคน เปรียบเทียบกับกองจาน|7|queue<int> line;@line.push(4);@line.push(7);@line.pop();@if (!line.empty()) {@  cout << line.front();@}
ถ้าโจทย์เอาของเก่าสุดออก ให้ใช้ queue กับยอดรวม เก็บค่าน้ำหนักก่อนลบหัวแถว ใช้ #include <queue>|5|queue<int> cargo;@cargo.push(3);@cargo.push(5);@int total = 8;@if (total > 7) {@  total -= cargo.front();@  cargo.pop();@}@cout << total;
ก่อนใช้หน้าต่างเลื่อน ลองรวมช่วงจากขวาไปซ้ายแบบตรงไปตรงมา ผลรวมคือ 4, 7, 9 มีเพียงช่วงเดียวที่ไม่เกิน 6|1|int values[4] = {0, 2, 3, 4};@int sum = 0;@int length = 0;@for (int i = 3; i >= 1; i--) {@  sum += values[i];@  if (sum <= 6) {@    length = 4 - i;@  }@}@cout << length;""".splitlines()

def primer(w):
 text,result,src=rows[w-1].split('|')
 functions,_,body=src.replace('@','\n').rpartition('~')
 return dict(text=text,result=result,functions=functions,body=body)
