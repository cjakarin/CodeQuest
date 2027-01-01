# ตรวจงานใกล้เคียง • 2027-01-01
ค้นแบบกลุ่มหัวข้อ 30 กลุ่ม ไม่ได้ค้นแยก 540 ข้อ ใช้แบบฝึกต่อยอดกลไกมาตรฐาน ไม่รับรองความใหม่หรือความครอบคลุมคลังปิด ลิงก์เปรียบเทียบเป็นตัวอย่างในหัวข้อเดียวกัน บางข้อใช้เพียงทักษะพื้นฐานร่วมกัน
# Alpha ฉบับปรับโจทย์ 07–30

ตรวจทั้ง 540 ข้อโดยแยกวิธีแปลงข้อมูลออกจากสิ่งที่โจทย์ถาม เปรียบเทียบผลบนข้อมูลร่วมกันก่อนสุ่มตัวอย่างรายข้อ ห้ามใช้แค่ชื่อแตกต่างกันเป็นหลักฐาน ตรวจค่าคงที่และคำตอบที่ขึ้นกับ n อย่างเดียว

World 01–06 รักษาข้อกำหนดเดิม ยกเว้นสูตรที่ตรวจพบว่าซ้ำตรงกัน World 07–30 แบ่งเป็น 3 ข้อฝึกตามบท 3 ข้อฝึกจากข้อมูลตรงโดยใช้กติกาเฉพาะ World 8 ข้อประยุกต์ 2 ข้อแก้โค้ด 1 ข้อท้าทายและบอส 1 ข้อ กำหนดสถานการณ์และตัวอย่างแยกตามภารกิจ เก็บบทที่ใช้แนวคิดร่วมไว้ให้ฝึกถ่ายโอนทักษะ แยกวิธีสุดท้ายไม่ให้ซ้ำใน World เดียว และไม่ใช้โจทย์บอสที่ถามวิธีสุดท้ายเดิมซ้ำกัน

ขนาดลำดับ 1–60 ค่าบวก 1–50 ข้อความ A B C ตาราง 1–8 ดัชนีเริ่มที่ 1 จัดกลุ่มตามขนาดเท่านั้น ทดสอบทางเลือกกรณีเดี่ยว ซ้ำทั้งหมด เรียงขึ้น ลง สลับ ต่ำสุด สูงสุด และสุ่มกำหนด seed ตามกฎเดิม แยก 8 เคส n ไม่เกิน 4 ให้ 30 คะแนน อีก 16 เคสให้ 70 คะแนน บอสเพิ่ม 8 เคสเต็มกลุ่มหลัง เน้นรูปแบบบล็อกกับข้อมูลเกือบเหมือนกัน คิดคะแนนเมื่อผ่านครบในกลุ่ม ตรวจซ้ำด้วยข้อมูลสั้นเพิ่ม 20 ชุด และชุดทบทวน 6 ชุด

กรณีคำนวณสะสมด้วย long long ใช้ค่าสูงสุดต่อช่องไม่เกิน F51 หรือ 20365011074 ส่วนผลต่างไม่เกินค่าสูงสุด ผลรวมถ่วงด้วยดัชนีไม่เกิน 60×1830×20365011074 ไม่คูณค่าลำดับใหญ่เข้าด้วยกัน ใช้เวลาสูงสุด O(n³ + n M²) สำหรับวงวนตรวจซ้ำ M ไม่เกิน 50 และพื้นที่ O(n² + M) การลองทุกสับเซตจำกัดแค่ 6 ช่อง

## การเทียบโจทย์ในคลังสาธารณะ
ค้นเป็นกลุ่มทักษะตาม revision-search.json ไม่ได้ค้นแยกตามชื่อครบ 540 ข้อ จึงไม่รับประกันความใหม่ทางการแข่งขัน

|แหล่งเทียบ|ระดับ|สิ่งที่ต้องทำใน Alpha|
|---|---|---|
|[Nearest Smaller Values](https://cses.fi/problemset/task/1645/)|STRONGLY_SIMILAR|World 27 ข้อ 3, 10, 15, 18 เปลี่ยนจากพิมพ์ดัชนีเป็นวัดระยะแล้วประมวลผลต่อ|
|[Stick Lengths](https://cses.fi/problemset/task/1074/)|STRONGLY_SIMILAR|World 29 ข้อ 18 ต้องจำลองการหักล้างหินบนกองก่อนวัดต้นทุนปรับยอดแต่ละรอบให้เท่ากัน|
|[Distinct Values Subarrays](https://cses.fi/problemset/task/3420/)|RELATED|World 30 ใช้ความยาวช่วงที่จบแต่ละตำแหน่งและเปลี่ยนคำถามท้ายจากการนับทุกช่วง|
|[Repetitions](https://cses.fi/problemset/task/1069/)|RELATED|World 13 เก็บความยาวเสียงซ้ำทุกตำแหน่งแล้ววิเคราะห์ต่อ|
|[Subarray Divisibility](https://cses.fi/problemset/task/1662/)|RELATED|World 21 บอสใช้ผลรวมของจำนวนคู่และหาเศษ 1 เมื่อหาร 3|
|[AtCoder ABC351 C](https://atcoder.jp/contests/abc351/tasks/abc351_c?lang=en)|RELATED|กลไกยุบคู่บนสแตกต่างจากการลบคู่เลขเท่ากันใน World 27 ซึ่งไม่มีการเพิ่มค่าแล้ววางกลับ|

## ลำดับทักษะฉบับ r5
World 07–11 อ่านข้อมูลครั้งละค่า จำเฉพาะค่ารอบก่อนที่จำเป็น ปรับ z09p12 และ z11p18 ให้เปรียบเทียบสถิติทางซ้าย ใน World 10 ข้อ 03, 10, 15, 18 ตัดสินคะแนนเมื่อเปิดแต่ละใบ ข้อ 05, 07, 12, 17 เทียบกับน้ำหนักเฉลี่ยถึงชิ้นปัจจุบัน ใช้อาร์เรย์ตั้งแต่ World 12 ข้อความตั้งแต่ 13 ตารางตั้งแต่ 14 และฟังก์ชันที่เขียนเองตั้งแต่ 15 การเรียงและค้นหาช่วงข้อมูลเริ่มที่ 22 ก่อนใช้ vector และ pair ที่ 25

[{"qs": ["site:cses.fi sliding window longest distinct running sum peaks repetitions subarrays", "site:atcoder.jp adjacent values largest consecutive equal count array circular distance", "site:codeforces.com/problemset alternating parity peaks valleys equal segments prefix sums"], "links": ["https://codeforces.com/blog/entry/146657?locale=en&mobile=false", "https://codeforces.com/blog/A2SV_Group5", "https://codeforces.com/blog/yse?locale=en&mobile=false", "https://codeforces.com/gym/106250/attachments/download/34709/MITIT_Winter_2025_2026_Team_Editorials-1.pdf#page=16", "https://atcoder.jp/contests/awc0187/editorial/26887", "https://cses.fi/problemset/", "https://codeforces.com/gym/105114/attachments/download/25169/CS3233_2024_Final_Solution_Writeup.pdf#page=9", "https://new.cses.fi/problemset/task/3220", "https://codeforces.com/blog/entry/137843#page=7", "https://cses.fi/book/book.pdf?f=aHR0cHM6Ly9jc2VzLmZpL2Jvb2svYm9vay5wZGY%3D#page=91"]}, {"qs": ["site:spoj.com problems monotonic stack nearest smaller height queue simulation", "site:dmoj.ca problem queue stack line people cancel adjacent blocks", "site:open.kattis.com problems backspace queue stack undo simulation"], "links": ["https://www.spoj.com/SPOJ/problems/PRQUEUE/", "https://spoj.com/problems/CCROSS/", "https://dmoj.ca/problem/coi06p1", "https://dmoj.ca/problem/oly19practice65", "https://dmoj.ca/problem/ccc02s4", "https://www.spoj.com/MTA_AT/problems/QUE2/", "https://spoj.com/problems/STACKOFBOXES/", "https://dmoj.ca/problem/gcpc23a", "https://spoj.com/problems/EXPRESS/", "https://dmoj.ca/problem/shanghai04b", "https://dmoj.ca/problem/rmrc19k", "https://www.spoj.com/SPOJ/problems/HAYBALE/", "https://www.spoj.com/PUPI0311/PI022011/content/queue.pdf#page=1"]}, {"qs": ["site:icpc.global contest problem sequence longest peak valleys alternating pairs", "site:ioinformatics.org olympiad task prefix maxima subarray sum divide sequence", "site:programming.in.th โจทย์ ผลรวมสะสม ช่วงติดกัน คิว กองซ้อน"], "links": ["https://ioinformatics.org/journal/v17_2023_53_64.pdf#page=2", "https://ioinformatics.org/files/volume5.pdf#page=138", "https://ioinformatics.org/files/ioi2009solutions.pdf#page=50", "https://ioinformatics.org/files/volume4.pdf#page=58", "https://mc.na.icpc.global/useful-information/", "https://ioinformatics.org/files/volume17.pdf#page=56", "https://ioinformatics.org/journal/v18_2024_63_80_Manev.pdf#page=12", "https://scl.na.icpc.global/general-contest-information/", "https://seerc.euc.icpc.global/1996/probl96c.htm", "https://stats.ioinformatics.org/tasks/1996/prefix", "https://ec.na.icpc.global/rules-info/"]}, {"qs": ["site:atcoder.jp digits odd even maximum sum adjacent difference cyclic rotation palindrome matrix border", "site:github.com programming competitive pairs sliding window triangular numbers record highs prefix maxima solution", "โจทย์ สวน ทางเดิน สามด้าน ไม่รวมมุม พื้นที่ สนามรั้ว 2 ด้าน"], "links": ["https://atcoder.jp/contests/awc0140/editorial/23727?lang=en", "https://atcoder.jp/contests/arc194/editorial/12407?lang=en", "https://github.com/Stewie-pixel/claude-with-leetcode/blob/main/java%2F239-sliding-window-maximum%2FANALYSIS.md", "https://github.com/cpinitiative/usaco-guide/blob/master/content/3_Silver/Two_Pointers.mdx", "https://github.com/AlgoWiki/AlgoWiki/blob/main/wiki/Sliding%20window%20technique.md", "https://atcoder.jp/contests/arc196/editorial/12638", "https://github.com/thecodingwizard/competitive-programming/blob/master/README.md", "https://github.com/peterlamar/python-cp-cheatsheet", "https://www.scribd.com/document/890462912/%E0%B8%9E%E0%B8%AB%E0%B8%B8%E0%B8%99%E0%B8%B2%E0%B8%A1-%E0%B8%A1-2", "https://github.com/lichenma/LeetCode-CheatSheet", "https://atcoder.jp/contests/agc066/editorial/9709?lang=ja", "https://github.com/hari659tri/Grind_CP_Hard", "https://www.youtube.com/watch?v=YuTviIZ3-hs"]}, {"qs": ["site:cses.fi/problemset counting subarrays divisibility distinct values longest run sliding median", "site:atcoder.jp counting pairs modulo remainder maximum difference consecutive threshold crossings consecutive equal scores", "site:codeforces.com suffix maximum count balance odd even shortest prefix range sums"], "links": ["https://www.cses.fi/problemset/task/1662", "https://cses.fi/problemset/task/3420/", "https://www.cses.fi/problemset/task/3169", "https://cses.fi/problemset/stats/1662/", "https://cses.fi/problemset", "https://www.cses.fi/problemset/list", "https://cses.fi/book/book.pdf#page=115", "https://new.cses.fi/problemset/", "https://cses.fi/problemset/task/2220", "https://cses.fi/book.pdf#page=95", "https://codeforces.com/topic/153252/en2", "https://cses.fi/book.pdf#page=71", "https://sas.codeforces.com/blog/Vectors_Master", "https://cses.fi/problemset/task/1190/", "https://cses.fi/cxvad4aka/stats/3222/"]}, {"qs": ["competitive programming exercises \"count the number of runs\" binary string threshold crossing all pairs score", "โจทย์ \"นับจำนวนช่วง\" \"ผลรวม\" ลำดับค่าสูงสุด เรียงสลับ ระยะห่าง", "site:atcoder.jp adjacent differences longest plateau second maximum count groups transfer excess consecutive seats circular array"], "links": ["https://www.stringology.org/cgi-bin/getfile.cgi?c=-&n=19&t=pdf&y=2009#page=5", "https://www.scimath.org/lesson-mathematics/item/11531-2020-05-01-03-14-46", "https://mirror.its.dal.ca/freebsd/distfiles/testu01.pdf#page=17", "https://codeforces.com/blog/entry/155668?mobile=true", "https://www.cs.cornell.edu/courses/cs1110/2017sp/exams/final/2013-spring-final-answers.pdf#page=7", "https://sanammoo.com/ratchakan/word-problem", "https://codegolf.stackexchange.com/questions/255344/cgac2022-day-9-playing-with-bits", "https://csoi.app/strings-beyond/", "https://korsobb.com/subjects/applied-mathematics-1/study-guides/sequences-and-series", "https://link.springer.com/content/pdf/10.1007/BF00531434.pdf#page=19"]}, {"qs": ["site:atcoder.jp awning roof rectangle three sides border area paint cans round up"], "links": ["https://www.code-festival-2016-quala.contest.atcoder.jp/contests/arc063/tasks/arc063_d", "https://atcoder.jp/contests/arc063/tasks_print", "https://atcoder.jp/contests/abc071/tasks_print", "https://atcoder.jp/contests/arc081/tasks_print", "https://atcoder.jp/contests/abc071/tasks/arc081_a?lang=en", "https://atcoder.jp/contests/adt_all_20260806_1/tasks/abc354_d?lang=ja", "https://atcoder.jp/contests/abc354/tasks_print?lang=ja", "https://atcoder.jp/contests/abc354/tasks/abc354_d?lang=ja", "https://atcoder.jp/contests/awc0007/editorial/15985?lang=en"]}, {"qs": ["site:codeforces.com count pairs absolute difference equals index difference array height nondecreasing minimum moves"], "links": ["https://codeforces.com/blog/vedprakashsingh216?locale=en", "https://codeforces.com/blog/entry/120488?locale=en", "https://codeforces.com/topic/144018/en2?locale=en&mobile=false", "https://codeforces.com/blog/entry/141567?locale=en", "https://sas.codeforces.com/blog/entry/85151", "https://codeforces.com/blog/entry/143390?locale=en&mobile=true", "https://codeforces.com/blog/Nourhan_Abo-Heba", "https://codeforces.com/gym/105314/attachments/download/26854/contest-43785-en%2520%281%29.pdf#page=2", "https://codeforces.com/blog/NPsolved.cpp", "https://codeforces.com/gym/104777/attachments/download/22887/tutorial.pdf#page=5", "https://codeforces.com/group/hUywLYmr80/blog?locale=en"]}, {"qs": ["site:cses.fi increasing array repetitions longest distinct subarray range sum equal target maximum subarray sum"], "links": ["https://cses.fi/problemset/task/1643", "https://cses.fi/problemset/task/1644", "https://cses.fi/problemset/task/3150", "https://cses.fi/problemset/task/2416/", "https://cses.fi/problemset/task/1644/", "https://new.cses.fi/problemset/task/3150", "https://cses.fi/problemset/task/1190", "https://www.cses.fi/book/book.pdf#page=93", "https://cses.fi/book.pdf#page=93", "https://cses.fi/book/book.pdf?trk=article-ssr-frontend-pulse_little-text-block#page=93", "https://cses.fi/problemset/task/1660/", "https://cses.fi/problemset/task/1655/", "https://cses.fi/problemset/task/1661/", "https://cses.fi/cpeiuj0rv/task/1661/", "https://cses.fi/book/book.pdf?f=aHR0cHM6Ly9jc2VzLmZpL2Jvb2svYm9vay5wZGY%3D#page=93", "https://cses.fi/350/task/J", "https://cses.fi/book/book.pdf?f=aHR0cHM6Ly9jc2VzLmZpL2Jvb2svYm9vay5wZGY%3D#page=94"]}, {"qs": ["site:atcoder.jp count equal adjacent strings length suffix queue waiting time odd remove two cards merge sports programming"], "links": ["https://atcoder.jp/contests/arc196/editorial/12638", "https://atcoder.jp/contests/agc047/editorial/43", "https://atcoder.jp/contests/awc0118/editorial/22451?lang=en", "https://img.atcoder.jp/diverta2019/editorial.pdf#page=10", "https://atcoder.jp/contests/abc307/editorial/6668", "https://atcoder.jp/contests/arc188/editorial/11430", "https://atcoder.jp/contests/adt_hard_20250327_1/editorial/2413", "https://atcoder.jp/contests/awc0209/editorial/28533", "https://atcoder.jp/contests/awc0209/editorial/28534", "https://atcoder.jp/contests/awc0109/editorial/22005?lang=en", "https://atcoder.jp/contests/awc0209/editorial/28535"]}, {"qs": ["site:spoj.com stack visible buildings remove smaller elements from top count remaining suffix maxima"], "links": ["https://www.spoj.com/problems/CITY2/cstart%3D20", "https://www.spoj.com/problems/JZPSTA/", "https://spoj.com/problems/CITY2/cstart%3D10", "https://www.spoj.com/SPOJ/problems/ANARC09A/", "http://www.icpc-anarc.org", "https://new3.spoj.com/problems/CITY2/", "https://spoj.com/problems/ORDERSET/en/", "https://spoj.com/problems/STACKOFBOXES/", "https://www.spoj.com/SPOJ/problems/JZPSTA/", "https://www.spoj.com/problems/TOHMOVE2/"]}, {"qs": ["site:open.kattis.com binary popcount divisor proper sum recursive split pieces array pairs distinct rank queue arrival"], "links": ["https://open.kattis.com/problems/makethemmeet/file/statement/attachments/statement_tr-TR.pdf#page=2", "https://open.kattis.com/info/submit", "https://open.kattis.com/problems/monstergo/file/statement/attachments/statement_tr-TR.pdf#page=1", "https://open.kattis.com/problems/monstergo/file/statement/attachments/statement_tr-TR.pdf#page=2", "https://open.kattis.com/problems/makethemmeet/file/statement/attachments/statement_tr-TR.pdf#page=3", "https://open.kattis.com/problems/makethemmeet/file/statement/attachments/statement_tr-TR.pdf#page=1"]}, {"qs": ["site:dmoj.ca counting subarrays equal parity weighted non adjacent sum greedy points stacks digit 1"], "links": ["https://dmoj.ca/problem/yac4p4/editorial", "https://dmoj.ca/contest/lkp18c2", "https://dmoj.ca/problem/subsearch", "https://dmoj.ca/problem/dmopc21c3p2/editorial", "https://dmoj.ca/problem/subarrayproblem", "https://dmoj.ca/problem/tle15p5/editorial", "https://dmoj.ca/problem/dmopc20c4p5/editorial"]}, {"qs": ["site:programming.in.th \"ผลรวม\" \"คู่\" จุดสมดุล ลำดับติดกัน กองหิน"], "links": ["https://programming.in.th/api/tasks/toi7_pair/statement#page=1", "https://old.programming.in.th/task/problem.php?pid=1109", "https://legacy.programming.in.th/task/index.php", "https://legacy.programming.in.th/task/rev2_guide.php", "https://programming.in.th/api/tasks/tumso16_road/statement#page=1"]}, {"qs": ["competitive programming \"จำนวนช่วง\" \"คิว\" แบ่งของ หาค่าสูงสุด เรียงลำดับ"], "links": ["https://thesis.swu.ac.th/swuthesis/Man/Kamolwat_T.pdf#page=75", "https://libdoc.dpu.ac.th/thesis/123778.pdf#page=66", "https://blog.showkhun.co/blog/leetcode-435-non-overlapping-intervals/", "https://sites.google.com/takcc.ac.th/kingkaoz/%E0%B8%84%E0%B8%A1%E0%B8%AD%E0%B9%80%E0%B8%A3%E0%B8%A1%E0%B8%95%E0%B8%99%E0%B9%80%E0%B8%82%E0%B8%A2%E0%B8%99%E0%B9%82%E0%B8%9B%E0%B8%A3%E0%B9%81%E0%B8%81%E0%B8%A3%E0%B8%A1%E0%B8%9E%E0%B8%99%E0%B8%90%E0%B8%B2%E0%B8%99/%E0%B8%84%E0%B8%A1%E0%B8%AD%E0%B9%80%E0%B8%A3%E0%B8%A1%E0%B8%95%E0%B8%99%E0%B9%80%E0%B8%82%E0%B8%A2%E0%B8%99%E0%B9%82%E0%B8%9B%E0%B8%A3%E0%B9%81%E0%B8%81%E0%B8%A3%E0%B8%A1%E0%B8%9E%E0%B8%99%E0%B8%90%E0%B8%B2%E0%B8%99", "https://btoolstraining.com/learning-tools-frameworks/customer-journey-mapping-guide/", "https://pictorx.com/glossary?lang=th"]}]
# World 01 • 2027-01-01
ตรวจกลุ่มโจทย์พื้นฐานจากคำค้นร่วมกัน การอ่านเขียนและสูตรคณิตศาสตร์พื้นฐานพบได้ทั่วไป ไม่รับประกันความใหม่ ผลค้นอาจไม่ครอบคลุมคลังปิด
- print last of three integers first programming problem echo input output site:spoj.com OR site:kattis.com • https://support.kattis.com/support/solutions/articles/79000120852-how-do-i-handle-input-and-output- https://www.spoj.com/problems/PRJAN15A/ https://spoj.com/problems/QUALITY/cstart%3D10 https://www.spoj.com/SPOJ/problems/THINK/ https://support.kattis.com/support/solutions/articles/79000030851-my-submissions-are-getting-rejected-what-can-i-do-
- site:atcoder.jp abc swap three integers rotate a b c output • https://atcoder.jp/contests/abc161/tasks_print?lang=en https://www.code-festival-2016-quala.contest.atcoder.jp/contests/abc161/tasks_print https://atcoder.jp/contests/abc161/tasks/abc161_a https://img.atcoder.jp/abc019/editorial.pdf#page=5 https://atcoder.jp/contests/adt_all_20250703_1/tasks/abc235_a?lang=en
- site:codeforces.com print two integers sum difference product beginner • https://sas.codeforces.com/gym/104683/problem/D https://codeforces.com/gym/104683/problems https://sas.codeforces.com/gym/106370/problem/A?mobile=false https://codeforces.com/blog/entry/110137 https://codeforces.com/blog/entry/124519?locale=en
- site:dmoj.ca programming beginner output reverse order three numbers • https://dmoj.ca/problem/bapc26m https://dmoj.ca/problem/egoi26p8 https://dmoj.ca/problem/nac21e https://dmoj.ca/problem/ctuopen03n https://dmoj.ca/problem/coci21c2p1
- โจทย์ รับตัวเลข 3 จำนวน สลับตำแหน่ง พิมพ์ กลับลำดับ โปรแกรม • https://staff.informatics.buu.ac.th/~nutthanon/886201/exercise3.pdf#page=1 https://thinkinggames.mavagames.com/th/games/number-sequence-puzzles/ https://webserv.cp.su.ac.th/lecturer/pinyotae/compro1/exams/com_pro_exam_problem_set_til_2556_2.pdf#page=39 https://webserv.cp.su.ac.th/lecturer/pinyotae/compro1/exams/com_pro_exam_problem_set_til_2556_2.pdf#page=116 https://learn.thaimooc.ac.th/assets/courseware/v1/8c222415cba8ed21c262961348374dab/asset-v1%3ASUT%2B00697%2B0%2Btype%40asset%2Bblock/MOOC_Lab1.pdf#page=8
- site:atcoder.jp abc sum product tickets children price adults discount beginner • https://atcoder.jp/contests/abc141/tasks_print?lang=en https://atcoder.jp/contests/abc141/tasks_print https://m.arc059.contest.atcoder.jp/contests/abc141/tasks_print
- site:atcoder.jp abc time distance walking rectangle perimeter number fence posts rows columns • https://atcoder.jp/contests/abc449/tasks_print?lang=en https://atcoder.jp/contests/abc449/editorial/17268 https://atcoder.jp/contests/abc436/tasks/abc436_d?lang=en https://atcoder.jp/contests/abc449/tasks/abc449_b https://www.rco-contest-2017-qual.contest.atcoder.jp/contests/abc475/tasks/abc475_f
- site:cses.fi problems counting squares rectangular grid perimeter • https://cses.fi/problemset/task/2210 https://cses.fi/book/book.pdf?trk=article-ssr-frontend-pulse_little-text-block#page=111 https://cses.fi/problemset/task/2181/ https://cses.fi/book.pdf#page=85 https://cses.fi/book/book.pdf?trk=article-ssr-frontend-pulse_little-text-block#page=85
- site:atcoder.jp abc tickets groups profit cost remaining money change elementary • https://img.atcoder.jp/data/abc/041/editorial.pdf#page=1 https://atcoder.jp/contests/abc047/tasks/arc063_b https://atcoder.jp/contests/abc261/tasks_print?lang=en https://atcoder.jp/contests/ahc069/tasks_print https://atcoder.jp/contests/ahc069/tasks/ahc069_a
- โจทย์ เขียนโปรแกรม โรงภาพยนตร์ นับที่นั่ง ตั๋ว ผู้ใหญ่ เด็ก รายรับ • https://ihelp.chatan.in.th/pscp/oj3104-ticket https://th.codeutility.io/challenges/lp-ticket-price https://www.imasthai.com/blog/cinema-entertainment-people-counting/ https://static.trueplookpanya.com/trueplookpanya/media/hash_knowledge/202209/35225/47965/FILE_3522547965.pdf#page=14 https://nginxdo.sfcinemacity.com/how-to-buy
- site:atcoder.jp abc rectangle outside border count squares inner grid • https://atcoder.jp/contests/abc331/tasks/abc331_d https://img.atcoder.jp/arc081/editorial.pdf#page=9 https://atcoder.jp/contests/abc331/tasks/abc331_d?lang=en https://atcoder.jp/contests/adt_medium_20260128_2/tasks/abc331_d https://atcoder.jp/contests/adt_all_20260917_2/editorial/10044
- site:atcoder.jp abc coupons total delivery count boxes number left over elementary • https://www.mujin-pc-2016.contest.atcoder.jp/contests/abc422/clarifications https://atcoder.jp/contests/jsc2026advance-final/tasks/abc474_e https://www.rco-contest-2017-qual.contest.atcoder.jp/contests/abc246/editorial/3717 https://atcoder.jp/contests/abc246/editorial/3717 https://atcoder.jp/contests/abc043/tasks_print?lang=ja
- site:atcoder.jp practice input output welcome sum practiceA • https://atcoder.jp/contests/language-test-202505/tasks/practice_1 https://atcoder.jp/contests/abs/tasks/practice_1 https://atcoder.jp/contests/language-test-202001/tasks/practice_1 https://atcoder.jp/contests/abs/tasks_print https://atcoder.jp/contests/abs/tasks/practice_1?lang=en
- programming problem total vehicles wheels tricycles bicycles number count perimeter adjacent squares • https://en.sasmo.org.cn/news/339.html https://www.wyzant.com/resources/answers/487187/math_story_problem https://askfilo.com/user-question-answers-smart-solutions/there-were-a-total-of-10-bicycles-and-tricycles-if-the-total-3532393931353231 https://s3-us-west-1.amazonaws.com/math-salamanders/Challenges/3rd-grade-challenges/bikes-and-trikes.pdf#page=1 https://moey.gov.jm/wp-content/uploads/2015/05/ProblemAndProblemSolving.pdf#page=67
- โจทย์ สอบเขียนโปรแกรม คำนวณ จำนวนกล่อง ของแถม ค่าเดินทาง เอซีเอ็ม • https://www.scribd.com/document/743788514/%E0%B8%95%E0%B8%B0%E0%B8%A5%E0%B8%B8%E0%B8%A2%E0%B9%82%E0%B8%88%E0%B8%97%E0%B8%A2-%E0%B8%9B%E0%B8%B1%E0%B8%8D%E0%B8%AB%E0%B8%B2 https://www.scribd.com/document/1038840826/Gpai-20260407-Order-of-Operations-Fractions https://elabsheet.org/tutorial.pdf#page=2 https://fliphtml5.com/riszi/rvym/%E0%B8%A3%E0%B8%A7%E0%B8%A1%E0%B9%80%E0%B8%A5%E0%B9%88%E0%B8%A1/ https://de.scribd.com/document/743788514/%E0%B8%95%E0%B8%B0%E0%B8%A5%E0%B8%B8%E0%B8%A2%E0%B9%82%E0%B8%88%E0%B8%97%E0%B8%A2-%E0%B8%9B%E0%B8%B1%E0%B8%8D%E0%B8%AB%E0%B8%B2

- z01p01 สถานีส่งหมายเลข a มาให้เครื่องรับ ทวนหมายเลขที่ได้รับกลับไปหนึ่งครั้ง
- z01p02 เข็มกลัดมีเลขรุ่น a และรหัสสี b เครื่องพิมพ์สีต้องการเฉพาะรหัสสี
- z01p03 มีป้ายเรียงจากซ้ายไปขวา a b c อ่านเลขป้ายตรงกลางตามตำแหน่ง แม้เลขจะซ้ำกัน
- z01p04 รถวิ่งจากสถานี a ไปสถานี b ป้ายขากลับต้องแสดงต้นทางใหม่ก่อนปลายทางใหม่
- z01p05 เรือสำรวจส่งรหัสฝั่งซ้าย a เกาะ b และฝั่งขวา c รายงานเฉพาะฝั่งทั้งสองจากซ้ายไปขวา
- z01p06 ช่างทำตรารถไฟรับหมายเลข a b c ต้องการตราสมมาตร เริ่มจากหัวไปท้ายแล้วกลับมาหัว โดยพิมพ์ท้ายเพียงครั้งเดียว
- z01p07 เก็บดาวตอนเช้า a ดวง ตอนเย็นได้เพิ่ม b ดวง หาจำนวนดาวรวมของวัน
- z01p08 เริ่มที่ตำแหน่ง 0 เดินหน้า a ก้าวแล้วถอย b ก้าว ทิศไปข้างหน้าเป็นบวก
- z01p09 มีตะกร้า a ใบ แต่ละใบมีส้ม b ผล นับส้มทุกผล
- z01p10 ทางตรงแบ่งเป็น a ช่วง ติดเสาที่ปลายทั้งสองกับทุกจุดแบ่ง ใช้เสาร่วมกันระหว่างช่วง เสาละ b ธง
- z01p11 วิ่งรอบสนามสี่เหลี่ยมผืนผ้ากว้าง a เมตร ยาว b เมตร ครบ c รอบ
- z01p12 รูปกว้าง a สูง b ช่อง ติดกรอบนอกหนา c ช่องทั้งสี่ด้าน รวมมุมทั้งสี่ หาจำนวนช่องของกรอบอย่างเดียว
- z01p13 รถห้องเรียนมี a แถว แถวละ b ที่ ปิดซ่อม c ที่ มีนักเรียน d คน ใช้ยอดสุทธิแบบมีเครื่องหมายแม้ปิดเกินความจุ
- z01p14 มีลูกแก้ว a หลอด หลอดละ b ลูก และลูกแยกอีก c ลูก โปรแกรมตั้งต้นนับลูกแยกผิด แก้ให้ได้ยอดจริง
- z01p15 มีเงิน a บาท เล่น b รอบ รอบละ c บาท โปรแกรมเดิมลบผิดลำดับ แก้ให้คำนวณยอดสุทธิแม้เงินไม่พอ
- z01p16 นำแปลงจัตุรัส a แปลง ด้านละ b เมตร มาต่อเป็นแถวตรงให้ด้านชนเต็มด้าน ล้อมรั้วเฉพาะขอบนอก เมตรละ c บาท
- z01p17 แต่ละซองแดงมี b ใบ จำนวน a ซอง แต่ละซองฟ้ามี d ใบ จำนวน c ซอง ย้ายการ์ด e ใบจากกองแดงไปกองฟ้า บันทึกเป็นยอดบัญชีที่ติดลบได้
- z01p18 โรงละครมี a แถว แถวละ b ที่ ขายบัตรผู้ใหญ่ c คน เด็ก d คน ผู้ใหญ่จ่ายคนละ e บาท เด็กจ่ายน้อยกว่าผู้ใหญ่ 1 บาทต่อคน จ่ายค่าเวที f บาทครั้งเดียว บันทึกยอดขายทั้งหมดแม้ขายเกินที่นั่ง
## World 02 • ตัวแปรและนิพจน์
- arithmetic signed products perimeter programming problem weighted sum longest streak count
- โจทย์ นิพจน์พื้นที่ แข่งขันเขียนโปรแกรม
- arithmetic signed products perimeter site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abs/tasks/practice_1?lang=en • จำลองค่าใช้จ่ายและพื้นที่เน้นลำดับการคำนวณ
- EP03: ตัวดำเนินการ นิพจน์ และการแสดงผลข้อมูลใน Python - นทีอิเล็กทรอนิกส์คอมพิวเตอร์ (https://nathee.lic.ac.th/operators-expressions-and-data-input-output-in-python/)
- ## ② นิพจน์ตรรกะ (Logical Expression) (https://www.pm.ac.th/files/1406170994228475_1408190994409.pdf#page=10)
- Learning Python - Input&Output (https://sites.google.com/silpakorn.edu/python/inputoutput)
- ACM International Collegiate Programming Contest (https://icpc-ecna.ysu.edu/PastResults/2009/Problem-Set/Problems/2009.pdf#page=2)

- z02p01 ค่าเดินทางผู้ใหญ่ a คน คนละ b บาท เด็ก c คน คนละ 2 บาท หายอดรวม
- z02p02 อาหาร a ลัง ลังละ b กล่อง แจก c กล่อง หายอดสุทธิ
- z02p03 ลานด้าน a เมตร หาพื้นที่
- z02p04 สนามกว้าง a ยาว b ล้อมรั้วครบสี่ด้าน ใช้รั้วยาวเท่าไร
- z02p05 ตู้กว้าง a ยาว b สูง c หาปริมาตร
- z02p06 วิ่ง a ชั่วโมง b นาที c วินาที รวมกี่วินาที
- z02p07 ขาย a ขวด ราคาขวดละ b บาท ต้นทุนขวดละ c บาท หากำไรสุทธิ
- z02p08 โดรนเริ่มห่างฐาน a เมตร บินออก b รอบ รอบละ c เมตร ระหว่างทางลมพัดกลับ d เมตรเพียงครั้งเดียว หาตำแหน่งสุทธิ ติดลบได้
- z02p09 ห้องกว้าง a ยาว b มีเสาสี่เหลี่ยมด้าน c หนึ่งต้น หาพื้นที่สุทธิแบบมีเครื่องหมาย
- z02p10 ลูกบาศก์ด้าน a ซ้อน b ลูก ทาสีทุกหน้าก่อนซ้อน หาพื้นที่ทาสี
- z02p11 เหมาจ่าย a บาท เพิ่มนาทีละ b บาท คุย c นาที จ่ายด้วยธนบัตร d บาท หาเงินทอนติดลบได้
- z02p12 ถนน a ช่วง ช่วงละ b เมตร มีจุดแบ่งร่วมกัน ปลูกต้นไม้ทุกเมตรรวมสองปลาย ใช้กี่ต้น
- z02p13 สร้างรหัสจาก a b c ด้วยระบบฐาน 101 ให้ a สำคัญสุด c สำคัญน้อยสุด
- z02p14 หาพื้นที่จัตุรัสด้าน a ลบพื้นที่จัตุรัสด้าน b
- z02p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ขาย a ชิ้นและ b ชิ้น อย่างละ c บาท เก็บค่าส่ง d บาทครั้งเดียว หายอดบิล
- z02p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • หุ่นเริ่มที่ a ทำ b รอบ แต่ละรอบเดินหน้า c และถอย d ช่อง หาตำแหน่งสุดท้าย
- z02p17 อาคารกว้าง a ลึก b เมตร ติดกันสาดกว้าง c เมตรนอกอาคารด้านหน้าและด้านลึกทั้งสองข้าง รวมมุมหน้าทั้งสอง ไม่ติดด้านหลัง หาพื้นที่กันสาด
- z02p18 กล่องขนาด a คูณ b คูณ c เรียงเต็มชั้นขนาด d คูณ e คูณ f กล่อง หาปริมาตรรวม ใช้ชนิดข้อมูลที่เก็บได้ถึงล้านล้าน
## World 03 • หารและเศษ
- integer remainder rounding groups programming problem weighted sum longest streak count
- โจทย์ จำนวนกลุ่มหารปัดขึ้น แข่งขันเขียนโปรแกรม
- integer remainder rounding groups site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc209/tasks/abc209_a?lang=en • ใช้เศษและการปัดขึ้นกับเวลาและการบรรจุ
- Programing 1 (C) - if (https://sites.google.com/soengsang.ac.th/programing-1-c/if)
- October 22, 2022 (https://archive.algo.is/icpc/nwerc/bapc/2022/solutions.pdf#page=110)
- ICPC 2021-2022 North-Western Russia Regional Contest (https://neerc.ifmo.ru/archive/2021/northern/statements.pdf#page=4)
- Nice Breeze: ข้อมูลเบื้องต้นเกี่ยวกับคอมพิวเตอร์โอลิมปิก จากเว็บ MathSci (https://nicebreeze.blogspot.com/2019/04/mathsci.html)

- z03p01 มีผู้โดยสาร a คน รถจุ b คน จัดได้กี่คันที่เต็มทุกที่นั่ง
- z03p02 ผ่านไป a ชั่วโมงจากเที่ยงคืน หน้าปัดแบบ 24 ชั่วโมงอ่านค่าใด
- z03p03 รวมขนม a และ b ชิ้น แจกเท่า ๆ กันให้ c คนมากที่สุด เหลือกี่ชิ้น
- z03p04 ของ a ชิ้น กล่องละ b ชิ้น ต้องซื้ออย่างน้อยกี่กล่อง
- z03p05 หมายเลข a ให้พิมพ์เลขโดดหลักสิบ ไม่มีให้พิมพ์ศูนย์
- z03p06 รายการเพลงมี a เพลง หมายเลข 1 ถึง a วนซ้ำ จากเพลงแรกกดถัดไป b ครั้ง อยู่เพลงใด
- z03p07 ผ่านไป a นาที b วินาที หาเฉพาะวินาทีที่แสดงในนาทีปัจจุบัน
- z03p08 นักเรียน a ห้อง ห้องละ b คน จัดสอบห้องละ c คน ใช้ห้องน้อยสุดกี่ห้อง
- z03p09 เริ่มที่ชั่วโมง a เดินทาง b ชั่วโมง ปลายทางช้ากว่า c ชั่วโมง อ่านชั่วโมง 0 ถึง 23 ที่ปลายทาง
- z03p10 ได้เงิน a และ b บาท เก็บเป็นมัดละ c บาท หายอดเงินในมัดที่เต็ม
- z03p11 มี a แต้ม ทุก b แต้มแลกของมูลค่า c บาท นับมูลค่าของรวมกับแต้มเหลือแต้มละ 1 บาท
- z03p12 อาคารมี a ชั้น นับจาก 1 เริ่มที่ชั้น b แบบวนรอบ ลง c ชั้น จอดชั้นใด
- z03p13 มีของ a ชิ้น จับคู่ก่อนส่ง ใส่ได้กล่องละ b คู่ ไม่ส่งชิ้นเดี่ยว หาจำนวนกล่องน้อยที่สุด
- z03p14 นำสองหลักท้ายของ a มาอ่านกลับด้าน หากมีหลักเดียวให้เติมศูนย์ด้านหน้าก่อน พิมพ์เป็นจำนวนเต็ม
- z03p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • รถจุ a กล่อง มีของ b กล่อง ทุกเที่ยวก่อนเที่ยวสุดท้ายบรรทุกเต็ม เที่ยวสุดท้ายขนกี่กล่องเมื่อรวมของเพิ่มอีก c กล่อง
- z03p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • เรียงคนตามหมายเลข 1 เป็นต้นไป แถวละ b คน คนที่ a อยู่ที่นั่งหมายเลขใดในแถว เริ่มที่ 1
- z03p17 รถออกทุก a นาทีตั้งแต่นาที 0 ถึงป้ายในนาที b อีกกี่นาทีจึงขึ้นรถได้ มาถึงตรงเวลาขึ้นได้เลย
- z03p18 แลก a บาทด้วยเหรียญ 10 บาทก่อน ตามด้วย 5 และ 1 บาทตามลำดับ ใช้เหรียญรวมกี่เหรียญ
## World 04 • คณิตศาสตร์ • ร้อยละและสัดส่วน
- price percentage coupon scale area programming problem weighted sum longest streak count
- โจทย์ ส่วนลดร้อยละ แข่งขันเขียนโปรแกรม
- price percentage coupon scale area site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc206/tasks/abc206_a?lang=en • แยกการปัดส่วนลดและอัตราขยายก่อนรวมสองรอบ
- ใช้เงื่อนไข if ซ้อนเงื่อนไข if เขียนโปรแกรมเพื่อตัดสินใจซื้อหนังสือ — ClassStart Books (https://books.classstart.org/python-exercises/ex0008.html)
- ETD Condition | PDF (https://www.scribd.com/document/969438169/ETD-Condition)
- EP04: การควบคุมทิศทางการทำงานของโปรแกรม: โครงสร้างแบบเลือกทำ - นทีอิเล็กทรอนิกส์คอมพิวเตอร์ (https://nathee.lic.ac.th/ep04-program-operation-direction-control-selective-structure/)
- ชุดกิจกรรมการเรียนรู้คณิตศาสตร์ เรื่อง  อัตราส่วนและร้อยละ  ชั้นมัธยมศึกษาปีที่  2 (https://www.kroobannok.com/news_file/p11195861207.pdf#page=11)

- z04p01 ราคา a บาท ลด b เปอร์เซ็นต์ ตัดเศษส่วนลด หาจำนวนบาทที่ลด
- z04p02 ซื้อ a เล่ม เล่มละ b บาท เพิ่มค่าบริการ c เปอร์เซ็นต์ตัดเศษ หายอดจ่าย
- z04p03 ขยายภาพกว้าง a สูง b ทุกด้านเป็น c เท่า หาพื้นที่ใหม่
- z04p04 ผสมน้ำส้มต่อน้ำเปล่า a ต่อ b รวม c มล. หาน้ำส้มเป็นมล. ตัดเศษ
- z04p05 ฐาน a สูง b หาพื้นที่ปัดขึ้นเป็นจำนวนเต็ม
- z04p06 ขนม a โหล เสีย b เปอร์เซ็นต์ตัดเศษจำนวนชิ้นเสีย หาชิ้นดี
- z04p07 สระมีน้ำ a ลิตร เติม b ลิตร จากนั้นระเหย c เปอร์เซ็นต์ของยอดใหม่ ตัดเศษเฉพาะน้ำที่ระเหย เหลือน้ำกี่ลิตร
- z04p08 ป้าย a บาท ลด b เปอร์เซ็นต์ ปัดราคาหลังลดลงก่อนบวกค่าส่ง c บาท
- z04p09 ค่าเช่า a บาท แบ่ง b คน คนละเท่ากันเป็นบาทเต็มปัดขึ้น หายอดเกินรวม
- z04p10 สีแดง a ส่วน สีขาว b ส่วน ถ้ามีสีขาว c มล. ต้องเตรียมสีแดงอย่างน้อยกี่มล. จึงไม่จางกว่าสัดส่วนนี้
- z04p11 ห้องกว้าง a ยาว b ใช้กระเบื้องจัตุรัสด้าน c ตัดขอบได้แต่ห้ามใช้เศษต่อ เรียงตามแนวแกน ใช้กี่แผ่น
- z04p12 ของ a กล่อง หนักกล่องละ b กรัม คิดเงินทุก c กรัมหรือเศษ หน่วยละ d บาท จ่ายกี่บาท
- z04p13 ถ่ายภาพกว้าง a สูง b ย่อแต่ละด้านเหลือ c เปอร์เซ็นต์ตัดเศษแยกด้าน หาพื้นที่ใหม่
- z04p14 เส้นจริง a ซม. บนรูปมาตราส่วน b ต่อ c ยาวกี่ซม. ปัดใกล้สุด ครึ่งปัดขึ้น
- z04p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ซื้อของ a ชิ้น ชิ้นละ b บาท คืน c เปอร์เซ็นต์ของยอดรวม ตัดเศษครั้งเดียว หายอดคืน
- z04p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • เงิน a บาท ได้ดอกเบี้ย b เปอร์เซ็นต์ต่อปี ตัดเศษดอกทุกปีและทบต้น หายอดหลังสองปี
- z04p17 ผนังกว้าง a สูง b เมตร ทาสี c รอบ สีหนึ่งถังทาได้ d ตารางเมตร ใช้เศษสีข้ามรอบได้ ต้องซื้ออย่างน้อยกี่ถัง
- z04p18 ราคา a บาท ลด b เปอร์เซ็นต์แล้วลด c เปอร์เซ็นต์จากยอดใหม่ ตัดเศษส่วนลดแต่ละครั้ง จ่ายกี่บาท
## World 05 • ทางเลือก if else
- absolute difference grading tie score programming problem weighted sum longest streak count
- โจทย์ เงื่อนไขเปรียบเทียบคะแนน แข่งขันเขียนโปรแกรม
- absolute difference grading tie score site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1084/ • เลือกผลต่อแถวโดยไม่จับคู่ข้ามรายการ
- EP04: การควบคุมทิศทางการทำงานของโปรแกรม: โครงสร้างแบบเลือกทำ - นทีอิเล็กทรอนิกส์คอมพิวเตอร์ (https://nathee.lic.ac.th/ep04-program-operation-direction-control-selective-structure/)
- # Problem G: Contest Scoring (https://cseweb.ucsd.edu/groups/UCSDProgramContest/fa08/results/problems.pdf#page=9)
- Programing 1 (C) - if (https://sites.google.com/soengsang.ac.th/programing-1-c/if)
- Nice Breeze: ข้อมูลเบื้องต้นเกี่ยวกับคอมพิวเตอร์โอลิมปิก จากเว็บ MathSci (https://nicebreeze.blogspot.com/2019/04/mathsci.html)

- z05p01 นักกีฬาได้ a และ b เมตร หาผลต่างไม่ติดลบ
- z05p02 ขายได้ a ชิ้น เป้า b ชิ้น เกินเป้ากี่ชิ้น ถ้าไม่เกินตอบศูนย์
- z05p03 ผู้เล่นสามคนทำคะแนน a b c หาค่ามากสุด
- z05p04 กระเป๋าหนัก a b c ยกใบเบาสุดก่อน ใบนั้นหนักเท่าไร
- z05p05 มาถึงนาที a ประตูเปิดนาที b ถ้ามาก่อนต้องรอกี่นาที มาสายไม่ต้องรอ
- z05p06 คะแนน a กับ b ฝ่ายชนะได้ c แต้ม เสมอทั้งคู่ได้ 1 แต้ม หาคะแนนรางวัลของฝ่ายแรก
- z05p07 สายยาว a เมตร ตัดใช้ b เมตร ถ้าไม่พอไม่ตัดเลย เหลือเท่าไร
- z05p08 จอด a ชั่วโมง ฟรี b ชั่วโมงแรก ที่เหลือชั่วโมงละ c บาท คิดสูงสุด d บาท จ่ายเท่าไร
- z05p09 ผู้สมัครสามคนได้ a b c คะแนน มีกี่คนที่ได้คะแนนสูงสุดร่วมกัน
- z05p10 สั่ง a ชิ้น ชิ้นละ b บาท หากยอดถึง c ส่งฟรี มิฉะนั้นบวก d บาท หายอดสุทธิ
- z05p11 ปรับระดับเสียง a ให้ไม่น้อยกว่า b และไม่เกิน b บวก c โดยเปลี่ยนให้น้อยที่สุด ระดับใหม่เท่าไร
- z05p12 เลขบัตร a ถ้าเป็นคู่ให้ครึ่งหนึ่ง ถ้าคี่ให้สามเท่าบวกหนึ่ง หาหมายเลขใหม่
- z05p13 ขายของ a ชิ้น b ชิ้นแรกหรือเท่าที่มีได้ชิ้นละ c บาท ที่เกินได้ชิ้นละ d บาท หารายได้
- z05p14 งาน a b c นาที ทำพร้อมกันสองคน ห้ามแบ่งงาน หาค่าเวลาจบเร็วสุด
- z05p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ราคาป้าย a บาท ถ้ายอดถึง b บาท ลด c บาท แต่จ่ายอย่างน้อยศูนย์ จ่ายเท่าไร
- z05p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กรรมการให้คะแนน a b c ตัดต่ำสุดและสูงสุดออกอย่างละหนึ่ง ค่าใดเหลือ
- z05p17 ผู้เล่นเก็บคะแนนสองรอบ a b คู่แข่ง c d เปรียบเทียบเต็มสองรอบก่อน ถ้าเสมอตัดสินด้วยรอบสอง คนแรกชนะให้ 1 มิฉะนั้น 0
- z05p18 ต้องการ a ลิตร ซื้อเป็นถังจุ b ลิตร ราคา c บาท หรือซื้อแยกลิตรละ d บาท ผสมได้ หาค่าใช้จ่ายต่ำสุด
## World 06 • เงื่อนไขผสม
- triangle parity boolean ranges programming problem weighted sum longest streak count
- โจทย์ ตรวจสามเหลี่ยมเลขคู่ แข่งขันเขียนโปรแกรม
- triangle parity boolean ranges site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1084/ • ตรวจเงื่อนไขผสมแทนการจับคู่หลังเรียง
- โจทย์ - Thailand Competitive Programming Wiki (https://thai-cp.github.io/problems/)
- หาเลขคู่ เลขคี่ | Fishoit's Weblog (https://fishoit.wordpress.com/2008/07/31/odd_even/)
- Microsoft PowerPoint - AnalysisAndProblemSolving.pptx (https://webserv.cp.su.ac.th/lecturer/pinyotae/compro1/slides/Week2_AnalysisAndProblemSolving_4perPage.pdf#page=6)
- โปรแกรม (https://nawin.ece.engr.tu.ac.th/cn102/problem/a09/length_of_triangle.pdf#page=1)

- z06p01 ตำแหน่ง a อยู่ระหว่างประตู b และ c รวมขอบหรือไม่ จริงตอบ 1 เท็จตอบ 0
- z06p02 ไม้ a b c ต่อเป็นสามเหลี่ยมพื้นที่บวกได้ให้ 1 ไม่ได้ให้ 0
- z06p03 สวิตช์ a และ b เปิดเมื่อเลขคี่ ถ้าเปิดเพียงตัวเดียวให้ 1 มิฉะนั้น 0
- z06p04 มีตั๋ว a ใบ ผู้โดยสาร b คน และที่นั่ง c ที่ ถ้าทุกคนมีตั๋วและที่นั่งพอตอบ 1 มิฉะนั้น 0
- z06p05 รหัสสี a b c ถ้าไม่ซ้ำกันเลยตอบ 1 มิฉะนั้น 0
- z06p06 เลข a หาร 3 หรือ 5 ลงตัวแต่ไม่ทั้งสองอย่าง ให้ 1 มิฉะนั้น 0
- z06p07 นาฬิกาแบบ 12 ชั่วโมง ให้นับชั่วโมง a จากศูนย์วนรอบ ถ้าอยู่ช่วง 10 ถึง 11 หรือ 0 ถึง 2 ตอบ 1 มิฉะนั้น 0
- z06p08 คะแนน a b c ผ่านวิชาที่ได้อย่างน้อย d ต้องผ่านสองวิชาขึ้นไปจึงได้ 1 มิฉะนั้น 0
- z06p09 ความเร็ว a เกิน b ให้ค่าปรับ c บาท ถ้าเกินสองเท่าของ b ให้เพิ่ม d บาท หายอดปรับ
- z06p10 จุด (a,b) อยู่ในวงกลมศูนย์กลาง (c,d) รัศมี e รวมขอบ ตอบ 1 มิฉะนั้น 0
- z06p11 ช่วงปิดจาก a ถึง a บวก b และจาก c ถึง c บวก d มีจุดจำนวนเต็มร่วมกันกี่จุด
- z06p12 วันที่ a รับ b แต้มถ้าหาร c ลงตัว รับ d แต้มถ้าหาร e ลงตัว ถ้าตรงทั้งคู่รับเฉพาะรางวัลสูงกว่า ได้เท่าไร
- z06p13 หมายเลข a b c ถ้าเพิ่มตลอดหรือลดตลอดแบบเคร่งครัดตอบ 1 มิฉะนั้น 0
- z06p14 ภาพ a คูณ b ใส่กรอบ c คูณ d โดยหมุน 90 องศาได้ พอดีขอบได้ ใส่ได้ตอบ 1 ไม่ได้ 0
- z06p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • หมายเลข a b c มีเลขเท่ากันเพียงหนึ่งคู่ให้ 1 นอกนั้น 0
- z06p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ช่อง (a,b) กับ (c,d) เป็นสีเดียวกันและคนละช่อง ตอบ 1 มิฉะนั้น 0
- z06p17 ด้าน a b c สร้างสามเหลี่ยมมุมฉากได้ตอบ 1 มิฉะนั้น 0
- z06p18 เริ่มที่ a เดินได้ครั้งละ b ไปซ้ายหรือขวาไม่เกิน c ครั้ง ไปถึง d ได้พอดีตอบ 1 มิฉะนั้น 0
## World 07 • ลูป for และ while
- loop running total count even prefix programming problem weighted sum longest streak count
- โจทย์ ผลรวมสะสม แข่งขันเขียนโปรแกรม
- loop running total count even prefix site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1094/ • สร้างลำดับผลย่อยแทนการปรับให้ทั้งชุดไม่ลด
- ผลรวมของจำนวนคี่ - โจทย์เขียนโค้ดระดับง่าย (Python, C++, C#, Java, JavaScript, Go, Rust, Kotlin, Swift) (https://www.codeutility.io/th/challenges/lp-sum-of-odds)
- ๓.๓.๖ เริ่มการแข่งขันโดยสุ่มเลขโดดจากโปรแกรม เป็นโจทย์และผลลัพธ์ ซึ่งเลขโดดในโจทย์ที่สุ่มได้ต้องไม่ซ้ำเกินกว่า ๒ ตัว หรือถ้าสุ่มได้เลข ๐ ต้องมีเพียงตัวเดียวเท่านั้น เช่น (https://www.vichakarnskills.com/download/math-73.pdf#page=2
- Nice Breeze: ข้อมูลเบื้องต้นเกี่ยวกับคอมพิวเตอร์โอลิมปิก จากเว็บ MathSci (https://nicebreeze.blogspot.com/2019/04/mathsci.html)
- ผลรวมคำนำหน้าและยอดรวมสะสม — เตรียมสัมภาษณ์การเขียนโปรแกรม | CoddyKit (https://www.coddykit.com/th/courses/interview_prep/prefix-sums-and-running-totals-10313717)

- z07p01 กระปุกค่าย — เริ่มออมจากศูนย์ แต่ละวันบันทึกเฉพาะเหรียญที่ฝากเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมจากวันแรกถึงวัน i
รวม Y เฉพาะตำแหน่งเลขคี่
- z07p02 บัตรเลขคู่ — เจ้าหน้าที่เจาะรูบัตรเลขคู่ทุกใบและเก็บยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าคู่ตั้งแต่ต้นถึง i
รวมผลหารตัดเศษของ Y แต่ละตัวเมื่อหารด้วย 2
- z07p03 สะพานกระดาษ — สะพานแต่ละแห่งยาว X หน่วย ทุกครั้งที่พับจะเหลือครึ่งหนึ่งตัดเศษ ทีมกู้ภัยต้องพับจนเก็บได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ตัดเศษจนเหลือ 0
แจกสติกเกอร์ให้ตำแหน่งละหนึ่งดวงเมื่อ Y หารด้วย 3 ลงตัว รวมศูนย์ด้วย ใช้กี่ดวง
- z07p04 รถเข็นผลไม้ — ลูกค้าซื้อแยกคนละรายการ แม่ค้าต้องเตรียมเหรียญทอนให้พอดี
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินทอนจากการซื้อของราคา X บาท จ่ายด้วยเหรียญห้าบาทจำนวนน้อยที่สุดที่พอจ่าย แยกซื้อทีละชิ้น
ระฆังดังเมื่อ Y ถึง 4 ขึ้นไปครั้งแรก หาตำแหน่งที่ดัง ไม่มีให้ 0
- z07p05 ทีมกรรเชียง — โค้ชเพิ่มระยะฝึกเป็นสองเท่าเว้นรอบ เริ่มรอบแรกตามปกติ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะสะสมหลังรอบ i รอบคี่พาย X เมตร รอบคู่พายสองเท่าของ X
หาเลขตำแหน่งสุดท้ายที่ Y ไม่เกิน 3 ไม่มีให้ 0
- z07p06 ร้านขนม — ลูกค้าซื้อแยกคนละรายการ แม่ค้าต้องเตรียมเหรียญทอนให้พอดี
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินทอนจากการซื้อของราคา X บาท จ่ายด้วยเหรียญห้าบาทจำนวนน้อยที่สุดที่พอจ่าย แยกซื้อทีละชิ้น
นับครั้งที่ Y ลดลงจากตำแหน่งก่อนหน้า ไม่พิจารณาตำแหน่งแรก
- z07p07 ทุ่นน้ำ — โค้ชเพิ่มระยะฝึกเป็นสองเท่าเว้นรอบ เริ่มรอบแรกตามปกติ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะสะสมหลังรอบ i รอบคี่พาย X เมตร รอบคู่พายสองเท่าของ X
จับคู่ Y ช่อง 1 กับ 2 แล้ว 3 กับ 4 ตามลำดับ รับค่าที่มากกว่าในคู่ ตัวเดี่ยวรับเต็ม รวมได้เท่าไร
- z07p08 กล่องบริจาค — เริ่มออมจากศูนย์ แต่ละวันบันทึกเฉพาะเหรียญที่ฝากเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมจากวันแรกถึงวัน i
สลับทีมทุกครั้งที่เจอ Y เท่ากับ 0 เริ่มทีมแดง รวม Y เฉพาะระหว่างที่ทีมแดงเล่น
- z07p09 ประตูรถไฟ — เจ้าหน้าที่เจาะรูบัตรเลขคู่ทุกใบและเก็บยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าคู่ตั้งแต่ต้นถึง i
มีกี่ตำแหน่งที่ Y เท่ากับค่าแรก รวมช่องแรกด้วย
- z07p10 ลวดพับ — สะพานแต่ละแห่งยาว X หน่วย ทุกครั้งที่พับจะเหลือครึ่งหนึ่งตัดเศษ ทีมกู้ภัยต้องพับจนเก็บได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ตัดเศษจนเหลือ 0
หาตำแหน่งแรกที่มีค่า Y มากที่สุด
- z07p11 เหรียญจากตู้ — ลูกค้าซื้อแยกคนละรายการ แม่ค้าต้องเตรียมเหรียญทอนให้พอดี
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินทอนจากการซื้อของราคา X บาท จ่ายด้วยเหรียญห้าบาทจำนวนน้อยที่สุดที่พอจ่าย แยกซื้อทีละชิ้น
นับตำแหน่งภายในที่ Y ต่ำกว่าทั้งสองข้างอย่างเคร่งครัด
- z07p12 เรือกู้ภัย — โค้ชเพิ่มระยะฝึกเป็นสองเท่าเว้นรอบ เริ่มรอบแรกตามปกติ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะสะสมหลังรอบ i รอบคี่พาย X เมตร รอบคู่พายสองเท่าของ X
ความยาวสูงสุดของช่วงติดกันที่ Y เป็นคี่ทั้งหมด ถ้าไม่มีให้ 0
- z07p13 เงินฝากรายวัน — เริ่มออมจากศูนย์ แต่ละวันบันทึกเฉพาะเหรียญที่ฝากเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมจากวันแรกถึงวัน i
หาแต้มสูงสุดของช่วงติดกันเมื่อแต่ละช่องให้ Y ลบ 2 เลือกช่วงว่างได้
- z07p14 ทางเข้าสวน — เจ้าหน้าที่เจาะรูบัตรเลขคู่ทุกใบและเก็บยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าคู่ตั้งแต่ต้นถึง i
ใช้สีทาทุกช่องจนสูงเท่า Y ทีละชั้น หนึ่งครั้งทาติดกันได้กี่ช่องก็ได้ในชั้นเดียว ห้ามทาเกิน หาจำนวนครั้งน้อยสุด
- z07p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ขั้นบันได — สะพานแต่ละแห่งยาว X หน่วย ทุกครั้งที่พับจะเหลือครึ่งหนึ่งตัดเศษ ทีมกู้ภัยต้องพับจนเก็บได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ตัดเศษจนเหลือ 0
นับความสูงที่ต้องไต่รวมจาก Y ตัวแรกไปตัวท้าย คิดเฉพาะระยะขึ้นระหว่างเพื่อนบ้าน
- z07p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ตั๋วเรือ — ลูกค้าซื้อแยกคนละรายการ แม่ค้าต้องเตรียมเหรียญทอนให้พอดี
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินทอนจากการซื้อของราคา X บาท จ่ายด้วยเหรียญห้าบาทจำนวนน้อยที่สุดที่พอจ่าย แยกซื้อทีละชิ้น
หาตำแหน่งแรกที่ Y มากกว่าค่าสูงสุดของทุกช่องก่อนหน้าอย่างน้อย 2 เริ่มพิจารณาช่องที่ 2 ไม่มีตอบ 0
- z07p17 คลองฝึกพาย — โค้ชเพิ่มระยะฝึกเป็นสองเท่าเว้นรอบ เริ่มรอบแรกตามปกติ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะสะสมหลังรอบ i รอบคี่พาย X เมตร รอบคู่พายสองเท่าของ X
เริ่มอ่านด้วยเครื่องหมายบวก สลับบวกกับลบทุกช่อง หาขนาดค่าสะสมมากสุดระหว่างอ่าน Y
- z07p18 สะพานเก็บได้ — สะพานแต่ละแห่งยาว X หน่วย ทุกครั้งที่พับจะเหลือครึ่งหนึ่งตัดเศษ ทีมกู้ภัยต้องพับจนเก็บได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ตัดเศษจนเหลือ 0
นำ Y มาสะสม เมื่อถึง 6 ให้เริ่มจาก 0 ในรอบถัดไป ทิ้งส่วนเกิน รายงานจำนวนรอบที่ได้รีเซ็ต
## World 08 • คณิตศาสตร์ • ลำดับและผลรวม
- arithmetic progression sum odd square numbers programming problem weighted sum longest streak count
- โจทย์ ลำดับเลขคณิต แข่งขันเขียนโปรแกรม
- arithmetic progression sum odd square numbers site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc209/tasks/abc209_a?lang=en • หาผลรวมลำดับต่อค่าและถ่วงน้ำหนัก
- ICPC — International Collegiate Programming Contest (https://codeforces.com/gym/102082/attachments/download/8301/asia-yokohama-regional-contest-2018-en.pdf#page=3)
- Longest Arithmetic Progression (https://afteracademy.com/article/longest-arithmetic-progression)
- MacPOW 1229: An Odd Consecutive Integer Problem (https://stanwagon.com/potw/current_solutions/s1229.html)
- University of Scranton (https://www.scranton.edu/faculty/mccloskey/hs_prog_contest/contest_problems/2011.dir/probs_11_head.pdf#page=5)

- z08p01 อัฒจันทร์ — ผู้จัดเพิ่มที่นั่งแถวละหนึ่งที่ เริ่มแถวหน้าแค่ที่เดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมจำนวนเต็มตั้งแต่ 1 ถึง X ตำแหน่ง i
นับช่องที่เลขตำแหน่งกับ Y เป็นคู่ทั้งคู่หรือคี่ทั้งคู่
- z08p02 กระจกเลขคี่ — ช่างปูกระจกเพิ่มทีละชั้น โดยจำนวนชิ้นในชั้นถัดไปเพิ่มขึ้นสอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขคี่บวก X ตัวแรก เมื่อ X คือค่าที่ i
นับตำแหน่งที่ Y มากกว่าเลขตำแหน่งของตัวเอง
- z08p03 ลู่ฝึก — นักวิ่งคนที่ i ต้องซ้อม i รอบ เริ่มที่ X เมตรแล้วเพิ่มระยะทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม i พจน์แรกของลำดับที่เริ่มด้วย X ตำแหน่ง i และเพิ่มทีละ 3
รวมเฉพาะค่า Y ที่เป็นเลขคู่
- z08p04 บันไดคู่ — ช่างก่อบันไดหลายแห่ง ทุกแห่งเริ่มที่สองก้อน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้อนหินเรียงเป็นชั้นขนาด 2, 4, 6 ไปจนถึง 2X ก้อน
หายอดที่ยังขาดถ้าต้องเติม Y ทุกช่องให้ถึงค่ามากสุดของชุด
- z08p05 ดาวเหนือ — นักออกแบบติดดาวเป็นวงรอบโดม วงถัดไปใช้ดาวเพิ่มอีกสี่ดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวใน X ชั้น ชั้นแรกมี 2 ดวง ชั้นต่อมาเพิ่มชั้นละ 4 ดวง
รายงานขนาดผลต่างระหว่าง Y ตัวแรกและตัวท้าย
- z08p06 อิฐโรงเรียน — ช่างก่อบันไดหลายแห่ง ทุกแห่งเริ่มที่สองก้อน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้อนหินเรียงเป็นชั้นขนาด 2, 4, 6 ไปจนถึง 2X ก้อน
หาเลขตำแหน่งสุดท้ายที่ Y ไม่เกิน 3 ไม่มีให้ 0
- z08p07 โคมงานวัด — นักออกแบบติดดาวเป็นวงรอบโดม วงถัดไปใช้ดาวเพิ่มอีกสี่ดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวใน X ชั้น ชั้นแรกมี 2 ดวง ชั้นต่อมาเพิ่มชั้นละ 4 ดวง
แบ่ง Y เป็นชุดไม่ทับกันชุดละ 3 จากซ้าย นับค่าสูงสุดของแต่ละชุดรวมกัน ไม่คิดเศษท้าย
- z08p08 บันไดหอคอย — ผู้จัดเพิ่มที่นั่งแถวละหนึ่งที่ เริ่มแถวหน้าแค่ที่เดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมจำนวนเต็มตั้งแต่ 1 ถึง X ตำแหน่ง i
รวม Y โดยตำแหน่ง i คูณผลรวม 1 ถึง i ก่อนบวก
- z08p09 ลานว่าว — ช่างปูกระจกเพิ่มทีละชั้น โดยจำนวนชิ้นในชั้นถัดไปเพิ่มขึ้นสอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขคี่บวก X ตัวแรก เมื่อ X คือค่าที่ i
สลับทีมทุกครั้งที่เจอ Y เท่ากับ 0 เริ่มทีมแดง รวม Y เฉพาะระหว่างที่ทีมแดงเล่น
- z08p10 ก้าวเดิน — นักวิ่งคนที่ i ต้องซ้อม i รอบ เริ่มที่ X เมตรแล้วเพิ่มระยะทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม i พจน์แรกของลำดับที่เริ่มด้วย X ตำแหน่ง i และเพิ่มทีละ 3
หาตำแหน่งแรกที่ Y สะสมเกิน 10 ไม่มีให้ 0
- z08p11 กำแพงหิน — ช่างก่อบันไดหลายแห่ง ทุกแห่งเริ่มที่สองก้อน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้อนหินเรียงเป็นชั้นขนาด 2, 4, 6 ไปจนถึง 2X ก้อน
รับ Y เฉพาะรอบที่ 1, 4, 7 และถัดไปทีละ 3 รวมได้เท่าไร
- z08p12 ท้องฟ้าจำลอง — นักออกแบบติดดาวเป็นวงรอบโดม วงถัดไปใช้ดาวเพิ่มอีกสี่ดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวใน X ชั้น ชั้นแรกมี 2 ดวง ชั้นต่อมาเพิ่มชั้นละ 4 ดวง
นำ Y มาสะสม เมื่อถึง 6 ให้เริ่มจาก 0 ในรอบถัดไป ทิ้งส่วนเกิน รายงานจำนวนรอบที่ได้รีเซ็ต
- z08p13 โดมที่นั่ง — ผู้จัดเพิ่มที่นั่งแถวละหนึ่งที่ เริ่มแถวหน้าแค่ที่เดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมจำนวนเต็มตั้งแต่ 1 ถึง X ตำแหน่ง i
นับรอยต่อที่ Y ข้ามเส้น 3 จากต่ำกว่าไปถึงหรือเกิน หรือจากถึงหรือเกินไปต่ำกว่า
- z08p14 กองไม้ขีด — ช่างปูกระจกเพิ่มทีละชั้น โดยจำนวนชิ้นในชั้นถัดไปเพิ่มขึ้นสอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขคี่บวก X ตัวแรก เมื่อ X คือค่าที่ i
ต้องเพิ่ม Y บางช่องให้อยู่ในลำดับเพิ่มขึ้นอย่างเคร่งครัด หาผลรวมที่ต้องเพิ่มน้อยที่สุด
- z08p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ลานสเกต — นักวิ่งคนที่ i ต้องซ้อม i รอบ เริ่มที่ X เมตรแล้วเพิ่มระยะทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม i พจน์แรกของลำดับที่เริ่มด้วย X ตำแหน่ง i และเพิ่มทีละ 3
แต่ละช่องรับได้สูงสุด 5 หน่วย นำส่วนเกินของ Y ไปบวกช่องถัดไป หายอดที่เลยช่องสุดท้าย
- z08p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ลานขั้นบันได — ช่างก่อบันไดหลายแห่ง ทุกแห่งเริ่มที่สองก้อน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้อนหินเรียงเป็นชั้นขนาด 2, 4, 6 ไปจนถึง 2X ก้อน
ใช้สีทาทุกช่องจนสูงเท่า Y ทีละชั้น หนึ่งครั้งทาติดกันได้กี่ช่องก็ได้ในชั้นเดียว ห้ามทาเกิน หาจำนวนครั้งน้อยสุด
- z08p17 ฝนดาวตก — นักออกแบบติดดาวเป็นวงรอบโดม วงถัดไปใช้ดาวเพิ่มอีกสี่ดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวใน X ชั้น ชั้นแรกมี 2 ดวง ชั้นต่อมาเพิ่มชั้นละ 4 ดวง
หาความยาวมากสุดของช่วงติดกันที่ Y ต่างจากช่องก่อนหน้าในช่วงไม่เกิน 1
- z08p18 เส้นทางฝึกวิ่ง — นักวิ่งคนที่ i ต้องซ้อม i รอบ เริ่มที่ X เมตรแล้วเพิ่มระยะทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม i พจน์แรกของลำดับที่เริ่มด้วย X ตำแหน่ง i และเพิ่มทีละ 3
นับตำแหน่งภายในที่ Y ต่ำกว่าทั้งสองข้างอย่างเคร่งครัด
## World 09 • คณิตศาสตร์ • เลขโดดและการหารลงตัว
- digit sum reverse number divisor count programming problem weighted sum longest streak count
- โจทย์ ผลรวมเลขโดดตัวหาร แข่งขันเขียนโปรแกรม
- digit sum reverse number divisor count site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc083/tasks/abc083_b?lang=en • ใช้ข้อมูลที่รับมาทีละค่าแทนการกรองเลขในช่วง
- Digit Sum - DMOJ: Modern Online Judge (https://dmoj.ca/problem/digitsum)
- # Ex. No11 – Program to Count, Sum and Reverse the Given Number (https://audns.co.in/subjects/cprog/Ex11.pdf#page=1)
- Dynamic Programming Reference | VG (https://sdeway.com/coding/competitive/dp/)
- สุ่มเลขโดดเป็นโจทย์ ๕ ตัว (https://fth1.com/uppic/11100254/news/11100254_1_20230113-174408.pdf#page=8)

- z09p01 ป้ายรถ — เครื่องออกบัตรใช้ผลรวมเลขโดดเป็นรหัสตรวจ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขโดดของ X ตำแหน่ง i ในฐานสิบ
รวมผลหารตัดเศษของ Y แต่ละตัวเมื่อหารด้วย 2
- z09p02 เลขหน้ากระจก — เครื่องสแกนอ่านหมายเลขจากท้ายไปหน้าแล้วบันทึกเป็นจำนวนเต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนที่ได้จากการอ่านเลขโดดของ X ตำแหน่ง i จากขวาไปซ้าย ละศูนย์นำหน้า
หาค่า Y ที่มากที่สุด
- z09p03 รอยพับ — ช่างแบ่งกระดาษ X ส่วนเป็นสองกองเท่ากันซ้ำ ๆ และต้องหยุดทันทีเมื่อแบ่งไม่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ได้ลงตัวต่อเนื่องก่อนเป็นคี่
โคมหนึ่งดวงสว่างเมื่อ Y เป็นคี่ มีกี่ดวงสว่าง
- z09p04 หมึกพิมพ์ — ร้านพิมพ์ต้องประเมินหมึกที่ใช้พิมพ์เฉพาะเลขหนึ่งในหนังสือแต่ละเล่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเลขโดด 1 ที่ต้องพิมพ์บนหน้าหนังสือตั้งแต่หน้า 1 ถึงหน้า X
จับ Y ทีละสองช่องจากซ้าย รับเฉพาะผลต่างสัมบูรณ์ในแต่ละคู่ ไม่คิดตัวที่เหลือเดี่ยว หายอดรวม
- z09p05 ตราปั๊ม — ตราประจำชิ้นงานเลือกตามเลขโดดที่มากที่สุดบนป้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขโดดที่ใหญ่ที่สุดของ X ในฐานสิบ
นับรอยต่อที่ Y ต่างจากตัวก่อนหน้า ตำแหน่งแรกไม่มีรอยต่อ
- z09p06 เลขหน้า — ร้านพิมพ์ต้องประเมินหมึกที่ใช้พิมพ์เฉพาะเลขหนึ่งในหนังสือแต่ละเล่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเลขโดด 1 ที่ต้องพิมพ์บนหน้าหนังสือตั้งแต่หน้า 1 ถึงหน้า X
แต่ละเที่ยวบรรทุกได้ 8 หน่วย ของหนัก Y ต่อเที่ยว หาน้ำหนักรวมที่บรรทุกได้จริง คิดเฉพาะ 8 หน่วยแรกต่อเที่ยว
- z09p07 รหัสโรงเรียน — ตราประจำชิ้นงานเลือกตามเลขโดดที่มากที่สุดบนป้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขโดดที่ใหญ่ที่สุดของ X ในฐานสิบ
นับคู่ Y ติดกันที่เพิ่มขึ้นจากตัวก่อนอย่างน้อย 2
- z09p08 ตราห้องสมุด — เครื่องออกบัตรใช้ผลรวมเลขโดดเป็นรหัสตรวจ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขโดดของ X ตำแหน่ง i ในฐานสิบ
หลังรับแต้ม Y ที่เป็นคี่ ต้องข้ามหนึ่งช่องถัดไป เริ่มรับจากช่องแรก รวมได้เท่าไร
- z09p09 ป้ายย้อน — เครื่องสแกนอ่านหมายเลขจากท้ายไปหน้าแล้วบันทึกเป็นจำนวนเต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนที่ได้จากการอ่านเลขโดดของ X ตำแหน่ง i จากขวาไปซ้าย ละศูนย์นำหน้า
แต่ละช่องรับได้สูงสุด 5 หน่วย นำส่วนเกินของ Y ไปบวกช่องถัดไป หายอดที่เลยช่องสุดท้าย
- z09p10 ผ้าแบ่งครึ่ง — ช่างแบ่งกระดาษ X ส่วนเป็นสองกองเท่ากันซ้ำ ๆ และต้องหยุดทันทีเมื่อแบ่งไม่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ได้ลงตัวต่อเนื่องก่อนเป็นคี่
หาตำแหน่งแรกที่ Y มากกว่าค่าสูงสุดของทุกช่องก่อนหน้าอย่างน้อย 2 เริ่มพิจารณาช่องที่ 2 ไม่มีตอบ 0
- z09p11 บัตรคิว — ร้านพิมพ์ต้องประเมินหมึกที่ใช้พิมพ์เฉพาะเลขหนึ่งในหนังสือแต่ละเล่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเลขโดด 1 ที่ต้องพิมพ์บนหน้าหนังสือตั้งแต่หน้า 1 ถึงหน้า X
นับจำนวนครั้งที่ความคู่คี่ของ Y เปลี่ยนจากช่องที่แล้ว
- z09p12 บัตรพนักงาน — ตราประจำชิ้นงานเลือกตามเลขโดดที่มากที่สุดบนป้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขโดดที่ใหญ่ที่สุดของ X ในฐานสิบ
นับช่องที่ Y มากกว่าทุกช่องทางซ้าย นับช่องแรกด้วย
- z09p13 ทะเบียนเรือ — เครื่องออกบัตรใช้ผลรวมเลขโดดเป็นรหัสตรวจ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมเลขโดดของ X ตำแหน่ง i ในฐานสิบ
นับยอดเขาภายในที่ Y สูงกว่าเพื่อนบ้านทั้งสองอย่างเคร่งครัด
- z09p14 ทะเบียนสลับ — เครื่องสแกนอ่านหมายเลขจากท้ายไปหน้าแล้วบันทึกเป็นจำนวนเต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนที่ได้จากการอ่านเลขโดดของ X ตำแหน่ง i จากขวาไปซ้าย ละศูนย์นำหน้า
หาการลดลงมากสุดจากค่า Y ใดไปยังค่าที่มาทีหลัง หากไม่มีการลดให้ 0
- z09p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กระดาษซ้อน — ช่างแบ่งกระดาษ X ส่วนเป็นสองกองเท่ากันซ้ำ ๆ และต้องหยุดทันทีเมื่อแบ่งไม่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ได้ลงตัวต่อเนื่องก่อนเป็นคี่
มีกี่ตำแหน่งที่ Y เท่ากับค่าแรก รวมช่องแรกด้วย
- z09p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ใบเสร็จ — ร้านพิมพ์ต้องประเมินหมึกที่ใช้พิมพ์เฉพาะเลขหนึ่งในหนังสือแต่ละเล่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเลขโดด 1 ที่ต้องพิมพ์บนหน้าหนังสือตั้งแต่หน้า 1 ถึงหน้า X
หาตำแหน่งแรกที่มีค่า Y มากที่สุด
- z09p17 ตู้จดหมาย — ตราประจำชิ้นงานเลือกตามเลขโดดที่มากที่สุดบนป้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขโดดที่ใหญ่ที่สุดของ X ในฐานสิบ
หาความยาวมากสุดของช่วง Y ติดกันที่ไม่ลดลง
- z09p18 แผ่นพับนิทรรศการ — ช่างแบ่งกระดาษ X ส่วนเป็นสองกองเท่ากันซ้ำ ๆ และต้องหยุดทันทีเมื่อแบ่งไม่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่หาร X ตำแหน่ง i ด้วย 2 ได้ลงตัวต่อเนื่องก่อนเป็นคี่
หาตำแหน่งแรกที่ Y สูงกว่าค่าเฉลี่ยของทุกช่องก่อนหน้า เริ่มที่สอง ถ้าไม่มีให้ 0
## World 10 • สถิติพื้นฐาน
- running maximum minimum average prefix programming problem weighted sum longest streak count
- โจทย์ ค่าสูงสุดเฉลี่ยสะสม แข่งขันเขียนโปรแกรม
- running maximum minimum average prefix site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1094/ • หาสถิติของทุกส่วนต้นแทนต้นทุนการปรับค่า
- **โจทย์กำหนด :** (https://www.168training.club/training/document/Coding/%E0%B8%AB%E0%B8%A5%E0%B8%B1%E0%B8%81%E0%B8%AA%E0%B8%B9%E0%B8%95%E0%B8%A3%20Blockly.pdf#page=111)
- Chapter 24: Prefix sums, two pointers and events · OI Encyclopedia (https://csoi.app/prefix-windows/)
- สถิติเบื้องต้น - โจทย์เขียนโค้ดระดับง่าย (Python, C++, C#, Java, JavaScript, Go, Rust, Kotlin, Swift) (https://www.codeutility.io/th/challenges/simple-statistics)
- Prefix Sum · (https://h30306.github.io/blog/algorithm/prefix-sum/)

- z10p01 สถิติสนาม — ป้ายแสดงสถิติจะเปลี่ยนเมื่อมีคนทำลายสถิติเดิม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดที่พบตั้งแต่ต้นถึง i
นับตำแหน่งที่ Y มากกว่าเลขตำแหน่งของตัวเอง
- z10p02 เทอร์โมมิเตอร์ — เซนเซอร์เก็บช่วงกว้างระหว่างค่าสูงสุดกับต่ำสุดที่เคยอ่านได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลต่างค่าสูงสุดกับต่ำสุดในช่วง 1 ถึง i
จอแสดงได้เพียงหลักหน่วย รวมเลขที่แสดงจาก Y ทุกตำแหน่ง
- z10p03 เกณฑ์ห้องเรียน — สภาเปิดคะแนนทีละใบ ตัดสินคะแนนแต่ละใบทันทีโดยใช้ค่าเฉลี่ยขณะเปิดใบนั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนที่ผ่านสะสมถึงคนที่ i แต่ละคนผ่านเมื่อคะแนนไม่น้อยกว่าค่าเฉลี่ยตั้งแต่คนแรกถึงตัวเอง ไม่ตัดสินคนเก่าซ้ำ
แต่ละจุดเก็บได้ 2 หน่วย ส่วนที่เกินจาก Y ต้องส่งคืน รวมส่งคืนเท่าไร
- z10p04 ลานน้ำแข็ง — วันที่หนาวเท่ากันทุกวันมีสิทธิ์ติดสถิติ เมื่อหนาวกว่าเดิมให้นับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันที่อุณหภูมิเท่ากับค่าต่ำสุดใน i วันแรก
หาขนาดผลต่างมากที่สุดของ Y ที่ติดกัน ช่องเดียวตอบ 0
- z10p05 ขนส่งพัสดุ — ช่างต้องเปรียบเทียบทุกชิ้นกับค่าเฉลี่ยโดยไม่เสียความละเอียด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะห่างระหว่างน้ำหนัก X กับน้ำหนักเฉลี่ยของ i ชิ้นแรก คูณด้วย i ก่อนรายงานโดยไม่ปัดเศษ
นับค่า Y ที่มากกว่าค่าช่องแรกอย่างเคร่งครัด
- z10p06 คลังเย็น — วันที่หนาวเท่ากันทุกวันมีสิทธิ์ติดสถิติ เมื่อหนาวกว่าเดิมให้นับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันที่อุณหภูมิเท่ากับค่าต่ำสุดใน i วันแรก
รวมผลคูณของ Y แต่ละตัวกับเลขตำแหน่งของมัน
- z10p07 ตาชั่งดิจิทัล — ช่างต้องเปรียบเทียบทุกชิ้นกับค่าเฉลี่ยโดยไม่เสียความละเอียด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะห่างระหว่างน้ำหนัก X กับน้ำหนักเฉลี่ยของ i ชิ้นแรก คูณด้วย i ก่อนรายงานโดยไม่ปัดเศษ
หาตำแหน่งแรกที่มีค่า Y มากที่สุด
- z10p08 สัญญาณวิทยุ — ป้ายแสดงสถิติจะเปลี่ยนเมื่อมีคนทำลายสถิติเดิม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดที่พบตั้งแต่ต้นถึง i
หาตำแหน่งแรกที่ Y สะสมเกิน 10 ไม่มีให้ 0
- z10p09 ฤดูหนาว — เซนเซอร์เก็บช่วงกว้างระหว่างค่าสูงสุดกับต่ำสุดที่เคยอ่านได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลต่างค่าสูงสุดกับต่ำสุดในช่วง 1 ถึง i
หาตำแหน่งสุดท้ายที่มีค่า Y ต่ำสุด
- z10p10 สอบคัดตัว — สภาเปิดคะแนนทีละใบ ตัดสินคะแนนแต่ละใบทันทีโดยใช้ค่าเฉลี่ยขณะเปิดใบนั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนที่ผ่านสะสมถึงคนที่ i แต่ละคนผ่านเมื่อคะแนนไม่น้อยกว่าค่าเฉลี่ยตั้งแต่คนแรกถึงตัวเอง ไม่ตัดสินคนเก่าซ้ำ
เริ่มมีเครดิต 0 แต่ละรอบรับ Y หน่วยแล้วต้องจ่าย 3 หน่วย หากขาดให้ซื้อเพิ่มพอดี เหลือเก็บได้ หายอดซื้อเพิ่มรวม
- z10p11 ตู้ไอศกรีม — วันที่หนาวเท่ากันทุกวันมีสิทธิ์ติดสถิติ เมื่อหนาวกว่าเดิมให้นับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันที่อุณหภูมิเท่ากับค่าต่ำสุดใน i วันแรก
ต้องเพิ่ม Y บางช่องให้อยู่ในลำดับเพิ่มขึ้นอย่างเคร่งครัด หาผลรวมที่ต้องเพิ่มน้อยที่สุด
- z10p12 ลังผลไม้ — ช่างต้องเปรียบเทียบทุกชิ้นกับค่าเฉลี่ยโดยไม่เสียความละเอียด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะห่างระหว่างน้ำหนัก X กับน้ำหนักเฉลี่ยของ i ชิ้นแรก คูณด้วย i ก่อนรายงานโดยไม่ปัดเศษ
ใช้สีทาทุกช่องจนสูงเท่า Y ทีละชั้น หนึ่งครั้งทาติดกันได้กี่ช่องก็ได้ในชั้นเดียว ห้ามทาเกิน หาจำนวนครั้งน้อยสุด
- z10p13 ระดับทะเล — ป้ายแสดงสถิติจะเปลี่ยนเมื่อมีคนทำลายสถิติเดิม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดที่พบตั้งแต่ต้นถึง i
เริ่มอ่านด้วยเครื่องหมายบวก สลับบวกกับลบทุกช่อง หาขนาดค่าสะสมมากสุดระหว่างอ่าน Y
- z10p14 ห้องอบ — เซนเซอร์เก็บช่วงกว้างระหว่างค่าสูงสุดกับต่ำสุดที่เคยอ่านได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลต่างค่าสูงสุดกับต่ำสุดในช่วง 1 ถึง i
อ่างจุ 10 เริ่มว่าง เติม Y แล้วปล่อยน้ำทิ้ง 2 หน่วยหรือเท่าที่มีทุกรอบ หายอดน้ำล้นรวมก่อนปล่อย
- z10p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • คะแนนรอบเช้า — สภาเปิดคะแนนทีละใบ ตัดสินคะแนนแต่ละใบทันทีโดยใช้ค่าเฉลี่ยขณะเปิดใบนั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนที่ผ่านสะสมถึงคนที่ i แต่ละคนผ่านเมื่อคะแนนไม่น้อยกว่าค่าเฉลี่ยตั้งแต่คนแรกถึงตัวเอง ไม่ตัดสินคนเก่าซ้ำ
แบ่ง Y เป็นชุดไม่ทับกันชุดละ 3 จากซ้าย นับค่าสูงสุดของแต่ละชุดรวมกัน ไม่คิดเศษท้าย
- z10p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • สวนเมืองหนาว — วันที่หนาวเท่ากันทุกวันมีสิทธิ์ติดสถิติ เมื่อหนาวกว่าเดิมให้นับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันที่อุณหภูมิเท่ากับค่าต่ำสุดใน i วันแรก
หาความยาวมากสุดของช่วง Y ติดกันที่ไม่ลดลง
- z10p17 โรงคัดเมล็ด — ช่างต้องเปรียบเทียบทุกชิ้นกับค่าเฉลี่ยโดยไม่เสียความละเอียด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะห่างระหว่างน้ำหนัก X กับน้ำหนักเฉลี่ยของ i ชิ้นแรก คูณด้วย i ก่อนรายงานโดยไม่ปัดเศษ
ทยอยเก็บ Y แต้ม เมื่อครบ 7 แลกได้ทันทีทุกชุด เก็บเศษไว้ มีกี่ตำแหน่งที่แลกได้อย่างน้อยหนึ่งครั้ง
- z10p18 สภานักเรียน — สภาเปิดคะแนนทีละใบ ตัดสินคะแนนแต่ละใบทันทีโดยใช้ค่าเฉลี่ยขณะเปิดใบนั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนที่ผ่านสะสมถึงคนที่ i แต่ละคนผ่านเมื่อคะแนนไม่น้อยกว่าค่าเฉลี่ยตั้งแต่คนแรกถึงตัวเอง ไม่ตัดสินคนเก่าซ้ำ
ความยาวสูงสุดของช่วงติดกันที่ Y เป็นคี่ทั้งหมด ถ้าไม่มีให้ 0
## World 11 • ลูปซ้อนและลวดลาย
- nested loops star pattern triangle hollow square programming problem weighted sum longest streak count
- โจทย์ นับดาวรูปสามเหลี่ยม แข่งขันเขียนโปรแกรม
- nested loops star pattern triangle hollow square site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1652/ • นับรูปตามสูตรขนาดต่อแถวโดยไม่มีคำถามสี่เหลี่ยม
- Problem 1 (Isosceles Triangle) The first problem is to write a program that displays isosceles triangles (i.e., triangle with two equal sides). One possible example pattern is as follows: (https://prl.korea.ac.kr/papers/ijcai18.pd
- Here is a full program that accomplishes our task: (https://www.cs.ucf.edu/~dmarino/ucf/bhcsi/lectures/inter/NestedLoops.pdf#page=2)
- Triangle Star Patterns (https://read.learnyard.com/dsa/triangle-star-patterns/)
- 4.5. Loop Analysis — CSAwesome v1 (https://runestone.academy/ns/books/published/csawesome/Unit4-Iteration/topic-4-5-loop-analysis.html)

- z11p01 ธงกีฬาสี — ทีมเย็บธงสามเหลี่ยมติดดาวเว้นช่อง เริ่มที่ช่องซ้ายสุดของทุกแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวในธงสูง X ตำแหน่ง i แถว j มีดาวที่ช่อง 1 ถึง j ซึ่งเลขช่องเป็นคี่
โคมหนึ่งดวงสว่างเมื่อ Y เป็นคี่ มีกี่ดวงสว่าง
- z11p02 หน้าต่าง — ช่างติดกรอบทีละช่อง ระวังมุมที่เป็นส่วนหนึ่งของสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องขอบในจัตุรัสด้าน X ตำแหน่ง i นับมุมครั้งเดียว
หาผลรวม Y ทุกตำแหน่ง
- z11p03 สนามหมากรุก — ลานธงแต่ละผืนต้องติดไฟเฉพาะช่องสีเดียวกับมุมซ้ายบน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องที่แถวบวกคอลัมน์เป็นคู่บนผืนธง i แถว X คอลัมน์ โดย X คือค่าที่ i เริ่มนับที่ 1
จอแสดงได้เพียงหลักหน่วย รวมเลขที่แสดงจาก Y ทุกตำแหน่ง
- z11p04 ตาข่ายไฟ — ช่างเดินสายไฟเพียงครึ่งบนของผืนตารางและเว้นแถวคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนหลอดไฟในตาราง X คูณ X ที่อยู่เหนือแนวทแยงหลักอย่างเคร่งครัดและอยู่แถวคี่ นับแถวจาก 1
แต่ละคู่ตำแหน่งติดกันให้แต้มเท่ากับ Y ที่น้อยกว่า รวมแต้มทุกคู่
- z11p05 ผ้าปัก — ลายปักเป็นกากบาท ถ้าเส้นตัดกันให้ใช้ลูกปัดเพียงเม็ดเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องบนเส้นทแยงทั้งสองของตารางด้าน X ช่องที่ซ้อนกันนับครั้งเดียว
นับรอยต่อระหว่าง Y ที่ติดกันที่ต่างกันพอดี 1
- z11p06 จอคอนเสิร์ต — ช่างเดินสายไฟเพียงครึ่งบนของผืนตารางและเว้นแถวคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนหลอดไฟในตาราง X คูณ X ที่อยู่เหนือแนวทแยงหลักอย่างเคร่งครัดและอยู่แถวคี่ นับแถวจาก 1
จับ Y ทีละสองช่องจากซ้าย รับเฉพาะผลต่างสัมบูรณ์ในแต่ละคู่ ไม่คิดตัวที่เหลือเดี่ยว หายอดรวม
- z11p07 เข็มกากบาท — ลายปักเป็นกากบาท ถ้าเส้นตัดกันให้ใช้ลูกปัดเพียงเม็ดเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องบนเส้นทแยงทั้งสองของตารางด้าน X ช่องที่ซ้อนกันนับครั้งเดียว
นับช่องที่ Y สูงกว่าผลรวมทุกช่องก่อนหน้า ช่องแรกเทียบกับ 0
- z11p08 ซุ้มดาว — ทีมเย็บธงสามเหลี่ยมติดดาวเว้นช่อง เริ่มที่ช่องซ้ายสุดของทุกแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวในธงสูง X ตำแหน่ง i แถว j มีดาวที่ช่อง 1 ถึง j ซึ่งเลขช่องเป็นคี่
หาตำแหน่งแรกที่ Y มากกว่าค่าสูงสุดของทุกช่องก่อนหน้าอย่างน้อย 2 เริ่มพิจารณาช่องที่ 2 ไม่มีตอบ 0
- z11p09 กรอบโรงละคร — ช่างติดกรอบทีละช่อง ระวังมุมที่เป็นส่วนหนึ่งของสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องขอบในจัตุรัสด้าน X ตำแหน่ง i นับมุมครั้งเดียว
หาผลรวมสูงสุดของ Y ที่ติดกันสามตัว ถ้าไม่ครบสามให้รวมทั้งหมด
- z11p10 พื้นลาน — ลานธงแต่ละผืนต้องติดไฟเฉพาะช่องสีเดียวกับมุมซ้ายบน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องที่แถวบวกคอลัมน์เป็นคู่บนผืนธง i แถว X คอลัมน์ โดย X คือค่าที่ i เริ่มนับที่ 1
แบ่ง Y เป็นชุดไม่ทับกันชุดละ 3 จากซ้าย นับค่าสูงสุดของแต่ละชุดรวมกัน ไม่คิดเศษท้าย
- z11p11 ป้ายไฟ — ช่างเดินสายไฟเพียงครึ่งบนของผืนตารางและเว้นแถวคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนหลอดไฟในตาราง X คูณ X ที่อยู่เหนือแนวทแยงหลักอย่างเคร่งครัดและอยู่แถวคี่ นับแถวจาก 1
รวม Y ที่เท่ากับค่าช่องก่อนหน้า นับตั้งแต่ช่องที่สอง
- z11p12 ผ้าคลุม — ลายปักเป็นกากบาท ถ้าเส้นตัดกันให้ใช้ลูกปัดเพียงเม็ดเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องบนเส้นทแยงทั้งสองของตารางด้าน X ช่องที่ซ้อนกันนับครั้งเดียว
นับรอยต่อที่ Y ข้ามเส้น 3 จากต่ำกว่าไปถึงหรือเกิน หรือจากถึงหรือเกินไปต่ำกว่า
- z11p13 บันไดแสง — ทีมเย็บธงสามเหลี่ยมติดดาวเว้นช่อง เริ่มที่ช่องซ้ายสุดของทุกแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนดาวในธงสูง X ตำแหน่ง i แถว j มีดาวที่ช่อง 1 ถึง j ซึ่งเลขช่องเป็นคี่
หาความยาวมากสุดของช่วงติดกันที่ Y ต่างจากช่องก่อนหน้าในช่วงไม่เกิน 1
- z11p14 ช่องแสง — ช่างติดกรอบทีละช่อง ระวังมุมที่เป็นส่วนหนึ่งของสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องขอบในจัตุรัสด้าน X ตำแหน่ง i นับมุมครั้งเดียว
หาแต้มสูงสุดของช่วงติดกันเมื่อแต่ละช่องให้ Y ลบ 2 เลือกช่วงว่างได้
- z11p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ช่องหมาก — ลานธงแต่ละผืนต้องติดไฟเฉพาะช่องสีเดียวกับมุมซ้ายบน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องที่แถวบวกคอลัมน์เป็นคู่บนผืนธง i แถว X คอลัมน์ โดย X คือค่าที่ i เริ่มนับที่ 1
นับคู่ Y ติดกันที่เพิ่มขึ้นจากตัวก่อนอย่างน้อย 2
- z11p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กำแพงแสง — ช่างเดินสายไฟเพียงครึ่งบนของผืนตารางและเว้นแถวคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนหลอดไฟในตาราง X คูณ X ที่อยู่เหนือแนวทแยงหลักอย่างเคร่งครัดและอยู่แถวคี่ นับแถวจาก 1
หาความยาวช่วง Y ติดกันยาวสุดที่คู่คี่สลับกัน ตัวเดียวได้ 1
- z11p17 ลายทอ — ลายปักเป็นกากบาท ถ้าเส้นตัดกันให้ใช้ลูกปัดเพียงเม็ดเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องบนเส้นทแยงทั้งสองของตารางด้าน X ช่องที่ซ้อนกันนับครั้งเดียว
หาช่วงติดกันยาวที่สุดที่ Y ทุกค่าไม่เกิน 5 ถ้าไม่มีตอบ 0
- z11p18 ลานตาราง — ลานธงแต่ละผืนต้องติดไฟเฉพาะช่องสีเดียวกับมุมซ้ายบน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องที่แถวบวกคอลัมน์เป็นคู่บนผืนธง i แถว X คอลัมน์ โดย X คือค่าที่ i เริ่มนับที่ 1
นับช่องที่ Y มากกว่าทุกช่องทางซ้าย นับช่องแรกด้วย
## World 12 • อาร์เรย์และดัชนี
- array neighbor circular distance prefix sums programming problem weighted sum longest streak count
- โจทย์ ผลต่างสมาชิกติดกัน แข่งขันเขียนโปรแกรม
- array neighbor circular distance prefix sums site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1648/ • สรุปหน้าต่างคงที่ ไม่มีการแก้ไขออนไลน์
- โจทย์ให้กับนักเรียนแต่ละกลุ่มทราบพร้อมกัน (https://elibrary.ksp.or.th/ebooks/22589.pdf#page=45)
- DSA Patterns (384 problems) (https://t3chw.github.io/dsa-patterns/)
- Prefix sums: range queries and signed subarray counts | Skilled.dev (https://skilled.dev/patterns/prefix-sums)
- Prefix Sums | CP C++ (https://mtuann.github.io/competitive-programming-cpp/topics/foundations/patterns/prefix-sums/)

- z12p01 ทางจักรยาน — จุดตรวจอยู่รอบวงกลม ผู้สำรวจต้องเทียบค่าของจุดที่อยู่ติดกันรวมคู่ปิดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างแบบค่าสัมบูรณ์ระหว่าง X ตำแหน่ง i กับตัวถัดไป โดยตัวท้ายต่อกับตัวแรก
แต่ละตำแหน่งใช้พื้นที่หนึ่งช่องต่อ Y หนึ่งหน่วย แต่ต้องกันไว้อย่างน้อยหนึ่งช่องเสมอ หาพื้นที่รวม
- z12p02 ร้านยา — ร้านบันทึกยอดขายรายวันและใช้ข้อมูลย้อนหลังได้ไม่เกินสามวันรวมวันนี้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม X ในวัน i และก่อนหน้าไม่เกินสองวัน
รวม Y เฉพาะตำแหน่งเลขคี่
- z12p03 บัตรห้องสมุด — ด่านบันทึกรหัสตั๋วตามเวลาที่ผ่าน ต้องออกเลขครั้งที่ใช้ของตั๋วแต่ละใบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ค่า X ตำแหน่ง i ปรากฏในช่วง 1 ถึง i
กลุ่มขนาด Y คนใช้รถกลุ่มละกี่คันรวมกัน เมื่อรถจุ 4 คน ห้ามรวมกลุ่ม กลุ่มว่างไม่ใช้รถ
- z12p04 กระเป๋าหาย — กระเป๋าเรียงเป็นแถว นักเดินทางมองหาใบถัดไปที่มีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจากช่อง i ถึงช่องถัดไปทางขวาที่ค่าเท่ากัน ถ้าไม่มีให้ 0
รายงานขนาดผลต่างระหว่าง Y ตัวแรกและตัวท้าย
- z12p05 ส่งของรอบเกาะ — เกาะต่าง ๆ เรียงรอบวง เรือออกพร้อมกันจึงส่งต่อของที่เพิ่งได้รับในรอบนี้ไม่ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนของที่ช่อง i หลังทุกช่องส่งของครึ่งหนึ่งปัดลงให้ช่องถัดไปพร้อมกัน ช่องสุดท้ายส่งให้ช่องแรก
นับครั้งที่ Y ลดลงจากตำแหน่งก่อนหน้า ไม่พิจารณาตำแหน่งแรก
- z12p06 จุดรับของ — กระเป๋าเรียงเป็นแถว นักเดินทางมองหาใบถัดไปที่มีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจากช่อง i ถึงช่องถัดไปทางขวาที่ค่าเท่ากัน ถ้าไม่มีให้ 0
นับรอยต่อที่ Y ต่างจากตัวก่อนหน้า ตำแหน่งแรกไม่มีรอยต่อ
- z12p07 หุ่นขนส่ง — เกาะต่าง ๆ เรียงรอบวง เรือออกพร้อมกันจึงส่งต่อของที่เพิ่งได้รับในรอบนี้ไม่ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนของที่ช่อง i หลังทุกช่องส่งของครึ่งหนึ่งปัดลงให้ช่องถัดไปพร้อมกัน ช่องสุดท้ายส่งให้ช่องแรก
หาตำแหน่งแรกที่ยอดสะสม Y ถึงครึ่งหนึ่งของยอดทั้งหมด รวมกรณีเท่าพอดี เริ่มพิจารณาที่ 1
- z12p08 วงเวียน — จุดตรวจอยู่รอบวงกลม ผู้สำรวจต้องเทียบค่าของจุดที่อยู่ติดกันรวมคู่ปิดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างแบบค่าสัมบูรณ์ระหว่าง X ตำแหน่ง i กับตัวถัดไป โดยตัวท้ายต่อกับตัวแรก
นับช่องที่ Y สูงกว่าผลรวมทุกช่องก่อนหน้า ช่องแรกเทียบกับ 0
- z12p09 ตลาดเช้า — ร้านบันทึกยอดขายรายวันและใช้ข้อมูลย้อนหลังได้ไม่เกินสามวันรวมวันนี้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม X ในวัน i และก่อนหน้าไม่เกินสองวัน
นับจำนวนช่องที่มีค่า Y สูงสุดร่วมกัน รวมกรณีมีเพียงหนึ่งช่อง
- z12p10 ประตูหมุน — ด่านบันทึกรหัสตั๋วตามเวลาที่ผ่าน ต้องออกเลขครั้งที่ใช้ของตั๋วแต่ละใบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ค่า X ตำแหน่ง i ปรากฏในช่วง 1 ถึง i
นับจำนวน Y ที่เท่ากับค่าเฉลี่ยจริงของทั้งชุด
- z12p11 สถานีรถไฟ — กระเป๋าเรียงเป็นแถว นักเดินทางมองหาใบถัดไปที่มีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจากช่อง i ถึงช่องถัดไปทางขวาที่ค่าเท่ากัน ถ้าไม่มีให้ 0
หาความยาวช่วง Y ติดกันยาวสุดที่คู่คี่สลับกัน ตัวเดียวได้ 1
- z12p12 ร้านแบ่งขนม — เกาะต่าง ๆ เรียงรอบวง เรือออกพร้อมกันจึงส่งต่อของที่เพิ่งได้รับในรอบนี้ไม่ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนของที่ช่อง i หลังทุกช่องส่งของครึ่งหนึ่งปัดลงให้ช่องถัดไปพร้อมกัน ช่องสุดท้ายส่งให้ช่องแรก
หาตำแหน่งแรกที่ Y สูงกว่าค่าเฉลี่ยของทุกช่องก่อนหน้า เริ่มที่สอง ถ้าไม่มีให้ 0
- z12p13 สนามแข่ง — จุดตรวจอยู่รอบวงกลม ผู้สำรวจต้องเทียบค่าของจุดที่อยู่ติดกันรวมคู่ปิดวง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างแบบค่าสัมบูรณ์ระหว่าง X ตำแหน่ง i กับตัวถัดไป โดยตัวท้ายต่อกับตัวแรก
นับตำแหน่งที่ Y เป็นศูนย์และมีค่าบวกอยู่ก่อนและหลังอย่างน้อยด้านละหนึ่งค่า
- z12p14 เครื่องบันทึกยอด — ร้านบันทึกยอดขายรายวันและใช้ข้อมูลย้อนหลังได้ไม่เกินสามวันรวมวันนี้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวม X ในวัน i และก่อนหน้าไม่เกินสองวัน
หาค่า Y มากเป็นอันดับสองโดยไม่รวมค่าซ้ำ ถ้าไม่มีให้ 0
- z12p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • สายรัดข้อมือ — ด่านบันทึกรหัสตั๋วตามเวลาที่ผ่าน ต้องออกเลขครั้งที่ใช้ของตั๋วแต่ละใบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ค่า X ตำแหน่ง i ปรากฏในช่วง 1 ถึง i
รวมระยะต่างสัมบูรณ์ของ Y ที่ติดกันเป็นวง รวมจากตัวท้ายกลับตัวแรกด้วย
- z12p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ชานชาลา — กระเป๋าเรียงเป็นแถว นักเดินทางมองหาใบถัดไปที่มีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจากช่อง i ถึงช่องถัดไปทางขวาที่ค่าเท่ากัน ถ้าไม่มีให้ 0
นับช่องที่ Y สูงกว่าทุกช่องทางขวา นับตัวท้ายด้วย
- z12p17 สายพานวงกลม — เกาะต่าง ๆ เรียงรอบวง เรือออกพร้อมกันจึงส่งต่อของที่เพิ่งได้รับในรอบนี้ไม่ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนของที่ช่อง i หลังทุกช่องส่งของครึ่งหนึ่งปัดลงให้ช่องถัดไปพร้อมกัน ช่องสุดท้ายส่งให้ช่องแรก
เลือกรหัสจำนวนเต็มไม่ติดลบให้ระยะห่างจาก Y ที่ไกลสุดน้อยที่สุด รายงานระยะนั้น
- z12p18 ตั๋วผ่านทาง — ด่านบันทึกรหัสตั๋วตามเวลาที่ผ่าน ต้องออกเลขครั้งที่ใช้ของตั๋วแต่ละใบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ค่า X ตำแหน่ง i ปรากฏในช่วง 1 ถึง i
นับช่วงติดกันไม่ว่างที่เฉลี่ย Y เท่ากับ 2 พอดี
## World 13 • ข้อความ
- string run length vowels palindrome prefix programming problem weighted sum longest streak count
- โจทย์ ตัวอักษรซ้ำต่อเนื่อง แข่งขันเขียนโปรแกรม
- string run length vowels palindrome prefix site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1069/ • นำค่าจากทุกส่วนต้นมาคำนวณต่อ รวมถึงรอยต่อและคู่กระจก
- Problem - 1326D1 - Codeforces (https://codeforces.me/problemset/problem/1326/D1)
- Midterm Review Problems (https://web.stanford.edu/class/archive/cs/cs106ax/cs106ax.1262/res/Midterm-Review-Problems.pdf#page=5)
- LeetCode 2559 Count Vowel Strings in Ranges Solution & Explanation | NeetCode (https://neetcode.io/solutions/count-vowel-strings-in-ranges)
- CSC165 fall 2017 - worst/best/average (https://www.teach.cs.toronto.edu/~heap/Old/165/F17/Lectures/W8/w8.pdf#page=8)

- z13p01 เสียงลาก — นักพากย์ลากเสียงเดิมได้หลายจังหวะ เมื่อเสียงเปลี่ยนให้เริ่มนับใหม่
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวกลุ่มอักษรเหมือนกันที่จบที่ i ติดต่อกัน
รายงานค่า Y เมื่อถึงตำแหน่งสุดท้าย
- z13p02 ช่องวิทยุ — วิทยุต้องจูนใหม่ทุกครั้งที่ผู้ส่งเปลี่ยนช่อง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่อักษรเปลี่ยนในข้อความตั้งแต่ต้นถึง i
แบ่งของแต่ละถาดที่มี Y ชิ้นเป็นชุดละ 5 ชิ้น รวมของที่จัดไม่ครบชุดกี่ชิ้น
- z13p03 จดหมายลับ — ช่างแกะคำจารึกทีละตัว ต้องประเมินงานซ่อมให้ข้อความสมมาตรทุกครั้ง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตำแหน่งน้อยที่สุดที่ต้องเปลี่ยนอักษรเพื่อให้ส่วนต้นยาว i อ่านไปกลับเหมือนกัน
นับจำนวนครั้งที่ความคู่คี่ของ Y เปลี่ยนจากช่องที่แล้ว
- z13p04 คำบรรยาย — ผู้ตรวจอยากรู้ว่ายังขาดอักษรชนิดใดบ้างจากชุดสามตัว
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนอักษร A B C ที่ยังไม่เคยปรากฏใน i ตัวแรก
รายงานค่า Y ตรงกลาง ถ้าความยาวคู่ให้บวกสองช่องกลาง
- z13p05 โน้ตสามเสียง — วงดนตรีเล่นทำนองสามเสียงซ้ำ ครูจะนับจุดที่ต้องแก้ตั้งแต่ต้น
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวที่ต้องเปลี่ยนใน i อักษรแรกเพื่อให้ตรงกับ ABCABC… ที่เริ่มจาก A
นับค่า Y ที่มากกว่าค่าช่องแรกอย่างเคร่งครัด
- z13p06 ปริศนาอักษร — ผู้ตรวจอยากรู้ว่ายังขาดอักษรชนิดใดบ้างจากชุดสามตัว
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนอักษร A B C ที่ยังไม่เคยปรากฏใน i ตัวแรก
นับค่า Y ที่ไม่น้อยกว่าค่าเฉลี่ยจริงของ Y ทั้งชุด
- z13p07 จังหวะกลอง — วงดนตรีเล่นทำนองสามเสียงซ้ำ ครูจะนับจุดที่ต้องแก้ตั้งแต่ต้น
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวที่ต้องเปลี่ยนใน i อักษรแรกเพื่อให้ตรงกับ ABCABC… ที่เริ่มจาก A
รวม Y โดยตำแหน่ง i คูณผลรวม 1 ถึง i ก่อนบวก
- z13p08 คลื่นเสียง — นักพากย์ลากเสียงเดิมได้หลายจังหวะ เมื่อเสียงเปลี่ยนให้เริ่มนับใหม่
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวกลุ่มอักษรเหมือนกันที่จบที่ i ติดต่อกัน
นับกลุ่มค่า Y เท่ากันที่ติดกันยาวอย่างน้อยสองช่อง หนึ่งกลุ่มนับครั้งเดียว
- z13p09 เสาอากาศ — วิทยุต้องจูนใหม่ทุกครั้งที่ผู้ส่งเปลี่ยนช่อง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่อักษรเปลี่ยนในข้อความตั้งแต่ต้นถึง i
รวม Y ทุกตัวโดยคูณระยะถึงขอบที่ใกล้กว่าบวกหนึ่ง ระยะนับจำนวนช่องที่เดินจากตัวนั้นไปตัวแรกหรือตัวท้าย
- z13p10 กระจกคำ — ช่างแกะคำจารึกทีละตัว ต้องประเมินงานซ่อมให้ข้อความสมมาตรทุกครั้ง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตำแหน่งน้อยที่สุดที่ต้องเปลี่ยนอักษรเพื่อให้ส่วนต้นยาว i อ่านไปกลับเหมือนกัน
หาตำแหน่งแรกที่ยอดสะสม Y ถึงครึ่งหนึ่งของยอดทั้งหมด รวมกรณีเท่าพอดี เริ่มพิจารณาที่ 1
- z13p11 ตัวพิมพ์ตกหล่น — ผู้ตรวจอยากรู้ว่ายังขาดอักษรชนิดใดบ้างจากชุดสามตัว
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนอักษร A B C ที่ยังไม่เคยปรากฏใน i ตัวแรก
รวม Y ครึ่งหลัง ถ้า n คี่ไม่เอาตัวกลาง
- z13p12 เพลงซ้อม — วงดนตรีเล่นทำนองสามเสียงซ้ำ ครูจะนับจุดที่ต้องแก้ตั้งแต่ต้น
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวที่ต้องเปลี่ยนใน i อักษรแรกเพื่อให้ตรงกับ ABCABC… ที่เริ่มจาก A
กระจาย Y ใส่กล่องแดง เขียว น้ำเงิน วนตามตำแหน่งเริ่มจากแดง หาผลต่างยอดสูงสุดกับต่ำสุดจากสามกล่อง กล่องว่างมี 0
- z13p13 เสียงนก — นักพากย์ลากเสียงเดิมได้หลายจังหวะ เมื่อเสียงเปลี่ยนให้เริ่มนับใหม่
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวกลุ่มอักษรเหมือนกันที่จบที่ i ติดต่อกัน
นับจุดตัดระหว่างสองช่องที่ยอด Y ฝั่งซ้ายไม่น้อยกว่าฝั่งขวา ต้องมีทั้งสองฝั่ง
- z13p14 สายสื่อสาร — วิทยุต้องจูนใหม่ทุกครั้งที่ผู้ส่งเปลี่ยนช่อง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่อักษรเปลี่ยนในข้อความตั้งแต่ต้นถึง i
หาผลรวม Y หลังตัดค่าสูงสุดและต่ำสุดอย่างละหนึ่งตำแหน่ง ถ้ามีไม่เกินสองตัวตอบ 0
- z13p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • แถบข้อความ — ช่างแกะคำจารึกทีละตัว ต้องประเมินงานซ่อมให้ข้อความสมมาตรทุกครั้ง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตำแหน่งน้อยที่สุดที่ต้องเปลี่ยนอักษรเพื่อให้ส่วนต้นยาว i อ่านไปกลับเหมือนกัน
นับจำนวนช่องที่มีค่า Y สูงสุดร่วมกัน รวมกรณีมีเพียงหนึ่งช่อง
- z13p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • นักแปล — ผู้ตรวจอยากรู้ว่ายังขาดอักษรชนิดใดบ้างจากชุดสามตัว
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนอักษร A B C ที่ยังไม่เคยปรากฏใน i ตัวแรก
นำ Y มาสะสม เมื่อถึง 6 ให้เริ่มจาก 0 ในรอบถัดไป ทิ้งส่วนเกิน รายงานจำนวนรอบที่ได้รีเซ็ต
- z13p17 คีย์เปียโน — วงดนตรีเล่นทำนองสามเสียงซ้ำ ครูจะนับจุดที่ต้องแก้ตั้งแต่ต้น
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวที่ต้องเปลี่ยนใน i อักษรแรกเพื่อให้ตรงกับ ABCABC… ที่เริ่มจาก A
หาความยาวช่วงติดกันมากสุดที่ Y เป็นศูนย์ได้ไม่เกินหนึ่งช่อง
- z13p18 คำจารึก — ช่างแกะคำจารึกทีละตัว ต้องประเมินงานซ่อมให้ข้อความสมมาตรทุกครั้ง
แทน A B C ด้วย 1 2 3 ตามลำดับ ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตำแหน่งน้อยที่สุดที่ต้องเปลี่ยนอักษรเพื่อให้ส่วนต้นยาว i อ่านไปกลับเหมือนกัน
หาผลรวมมากที่สุดของช่วง Y ติดกันที่ยาวไม่เกิน 4 และมีแต่ค่าต่างกัน
## World 14 • ตารางสองมิติ
- grid row column sum neighbors diagonal programming problem weighted sum longest streak count
- โจทย์ ผลรวมแถวตาราง แข่งขันเขียนโปรแกรม
- grid row column sum neighbors diagonal site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1652/ • ใช้แถว คอลัมน์ หรือจุดตัดแทนคำถามสี่เหลี่ยม
- Grid DP | SDE Compass (https://sdecompass.com/dashboard/docs/dsa/dynamic-programming/grid-dp)
- ## Exercise 5 (8.2.1) (https://daniel-gce-al.weebly.com/uploads/1/4/1/2/1412714/test_1.pdf#page=2)
- Nice Breeze: ข้อมูลเบื้องต้นเกี่ยวกับคอมพิวเตอร์โอลิมปิก จากเว็บ MathSci (https://nicebreeze.blogspot.com/2019/04/mathsci.html)
- c++ - Computing sum on column + sum on row + sum on each diagonal - Code Review Stack Exchange (https://codereview.stackexchange.com/questions/165563/computing-sum-on-column-sum-on-row-sum-on-each-diagonal/165569)

- z14p01 ชั้นวาง — ผู้ดูแลนับสินค้าทีละชั้นจากบนลงล่าง
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องทุกช่องในแถว i
รวมเฉพาะค่า Y ที่เป็นเลขคู่
- z14p02 เสาสัญญาณ — เสารับสัญญาณแต่ละต้นอ่านข้อมูลใต้แนวทแยงรวมจุดบนแนวด้วย
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในคอลัมน์ i ที่อยู่ตั้งแต่แถว i ลงไป
ริบบิ้นแต่ละเส้นยาว Y ซม. ตัดเป็นชิ้นละ 3 ซม. ห้ามต่อเศษ รวมได้กี่ชิ้น
- z14p03 ทางแยก — ไฟแต่ละจุดส่องตามถนนแนวนอนและแนวตั้ง ต้องคิดยอดผู้ใช้ถนนโดยไม่ซ้ำ
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในแถว i หรือคอลัมน์ i โดยนับจุดตัดครั้งเดียว
หาผลต่างสัมบูรณ์ของผลรวม Y ตำแหน่งคี่กับตำแหน่งคู่
- z14p04 ซุ้มประตู — รถสูงที่สุดในแต่ละแถวเป็นตัวกำหนดความสูงของซุ้ม
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในแถว i ของตาราง
นับจำนวนครั้งที่ความคู่คี่ของ Y เปลี่ยนจากช่องที่แล้ว
- z14p05 กระจกบานใหญ่ — ช่างทดสอบสมมาตรของลายโดยสลับเลขแถวกับเลขคอลัมน์
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องในแถว i ที่ไม่ตรงกับช่องสะท้อนข้ามเส้นทแยงหลัก
รวมระยะต่างสัมบูรณ์ระหว่าง Y ทุกตำแหน่งกับ Y ตัวท้าย
- z14p06 แถวที่นั่ง — รถสูงที่สุดในแต่ละแถวเป็นตัวกำหนดความสูงของซุ้ม
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในแถว i ของตาราง
กลุ่มขนาด Y คนใช้รถกลุ่มละกี่คันรวมกัน เมื่อรถจุ 4 คน ห้ามรวมกลุ่ม กลุ่มว่างไม่ใช้รถ
- z14p07 พื้นสะท้อน — ช่างทดสอบสมมาตรของลายโดยสลับเลขแถวกับเลขคอลัมน์
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องในแถว i ที่ไม่ตรงกับช่องสะท้อนข้ามเส้นทแยงหลัก
นับกลุ่มค่า Y เท่ากันที่ติดกันยาวอย่างน้อยสองช่อง หนึ่งกลุ่มนับครั้งเดียว
- z14p08 แถวโรงอาหาร — ผู้ดูแลนับสินค้าทีละชั้นจากบนลงล่าง
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องทุกช่องในแถว i
หาตำแหน่งแรกที่ยอดสะสม Y ถึงครึ่งหนึ่งของยอดทั้งหมด รวมกรณีเท่าพอดี เริ่มพิจารณาที่ 1
- z14p09 หน้าผา — เสารับสัญญาณแต่ละต้นอ่านข้อมูลใต้แนวทแยงรวมจุดบนแนวด้วย
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในคอลัมน์ i ที่อยู่ตั้งแต่แถว i ลงไป
นับความสูงที่ต้องไต่รวมจาก Y ตัวแรกไปตัวท้าย คิดเฉพาะระยะขึ้นระหว่างเพื่อนบ้าน
- z14p10 แนวรถไฟ — ไฟแต่ละจุดส่องตามถนนแนวนอนและแนวตั้ง ต้องคิดยอดผู้ใช้ถนนโดยไม่ซ้ำ
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในแถว i หรือคอลัมน์ i โดยนับจุดตัดครั้งเดียว
รวม Y ทุกตัวแล้วบวกค่าผ่านทางเท่ากับผลต่างสัมบูรณ์ระหว่างตัวแรกและตัวท้าย
- z14p11 ชั้นจอดรถ — รถสูงที่สุดในแต่ละแถวเป็นตัวกำหนดความสูงของซุ้ม
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในแถว i ของตาราง
ทยอยเก็บ Y แต้ม เมื่อครบ 7 แลกได้ทันทีทุกชุด เก็บเศษไว้ มีกี่ตำแหน่งที่แลกได้อย่างน้อยหนึ่งครั้ง
- z14p12 แผงเซลล์ — ช่างทดสอบสมมาตรของลายโดยสลับเลขแถวกับเลขคอลัมน์
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องในแถว i ที่ไม่ตรงกับช่องสะท้อนข้ามเส้นทแยงหลัก
หาความยาวมากสุดของช่วง Y ติดกันที่ไม่ลดลง
- z14p13 โรงเก็บของ — ผู้ดูแลนับสินค้าทีละชั้นจากบนลงล่าง
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องทุกช่องในแถว i
หาช่วงติดกันยาวที่สุดที่ Y ทุกค่าไม่เกิน 5 ถ้าไม่มีตอบ 0
- z14p14 แนวเรดาร์ — เสารับสัญญาณแต่ละต้นอ่านข้อมูลใต้แนวทแยงรวมจุดบนแนวด้วย
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในคอลัมน์ i ที่อยู่ตั้งแต่แถว i ลงไป
หาผลต่างสัมบูรณ์น้อยสุดระหว่างยอด Y สองฝั่งเมื่อตัดหนึ่งครั้ง ตัดก่อนตัวแรกหรือหลังตัวสุดท้ายได้
- z14p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • จุดตัดสายส่ง — ไฟแต่ละจุดส่องตามถนนแนวนอนและแนวตั้ง ต้องคิดยอดผู้ใช้ถนนโดยไม่ซ้ำ
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในแถว i หรือคอลัมน์ i โดยนับจุดตัดครั้งเดียว
สลับทีมทุกครั้งที่เจอ Y เท่ากับ 0 เริ่มทีมแดง รวม Y เฉพาะระหว่างที่ทีมแดงเล่น
- z14p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • คลังสินค้า — รถสูงที่สุดในแต่ละแถวเป็นตัวกำหนดความสูงของซุ้ม
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในแถว i ของตาราง
รวมค่าน้อยกว่าระหว่าง Y ตำแหน่ง i กับตำแหน่ง n+1−i สำหรับทุก i ถ้าเท่ากันใช้ค่านั้น คิดครบ n พจน์
- z14p17 ลายสมมาตร — ช่างทดสอบสมมาตรของลายโดยสลับเลขแถวกับเลขคอลัมน์
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่องในแถว i ที่ไม่ตรงกับช่องสะท้อนข้ามเส้นทแยงหลัก
จำนวนตำแหน่งที่ลบ Y หนึ่งช่องแล้วลำดับที่เหลือไม่ลดลง ลำดับว่างถือว่าผ่าน
- z14p18 สี่แยกเมือง — ไฟแต่ละจุดส่องตามถนนแนวนอนและแนวตั้ง ต้องคิดยอดผู้ใช้ถนนโดยไม่ซ้ำ
นับแถวจากบนลงล่างและคอลัมน์จากซ้ายไปขวา เริ่มที่ 1 สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมช่องในแถว i หรือคอลัมน์ i โดยนับจุดตัดครั้งเดียว
นับคู่ตำแหน่งต่างกันที่ Y รวมกันหาร 5 ลงตัว ไม่สนลำดับ
## World 15 • ฟังก์ชัน
- function integer clamp triangular fare programming problem weighted sum longest streak count
- โจทย์ ฟังก์ชันคำนวณค่าโดยสาร แข่งขันเขียนโปรแกรม
- function integer clamp triangular fare site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc083/tasks/abc083_b?lang=en • ใช้ฟังก์ชันประเมินค่าที่รับมาแทนการไล่จำนวนเต็ม
- Learning Python - Function (https://sites.google.com/silpakorn.edu/python/function)
- a way in competitive programming (https://tossatree.com/assets/pdf/comp_book.pdf#page=17)
- คำนวณค่าโดยสารรถโดยสารสาธารณะ — ClassStart Books (https://books.classstart.org/python-exercises/ex0011.html)
- บทที่ 12 · Function — Python Lab (https://nwrntk.github.io/worpython/ch12.html)

- z15p01 ลำโพง — ตัวควบคุมต้องตัดค่าที่เกินย่านปลอดภัยทั้งสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นปรับ X ให้อยู่ในช่วง 2 ถึง 9 ถ้าอยู่นอกช่วงให้ใช้ปลายที่ใกล้ที่สุด
หาผลรวม Y ทุกตำแหน่ง
- z15p02 มิเตอร์ — ผู้ใช้แต่ละรายเริ่มนับหน่วยราคาพิเศษใหม่เสมอ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าไฟ X หน่วย สองหน่วยแรกหน่วยละ 3 บาท ที่เหลือหน่วยละ 5 บาท
หาค่า Y น้อยที่สุด
- z15p03 ตราประทับ — บัตรที่เข้าได้ทั้งสองซุ้มรับตราได้เพียงครั้งเดียว เจ้าหน้าที่นับยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในช่วง 1 ถึง i ที่หารด้วย 2 หรือ 3 ลงตัว นับแต่ละตำแหน่งครั้งเดียว
แต่ละเที่ยวบรรทุกได้ 8 หน่วย ของหนัก Y ต่อเที่ยว หาน้ำหนักรวมที่บรรทุกได้จริง คิดเฉพาะ 8 หน่วยแรกต่อเที่ยว
- z15p04 ร้านห่อของ — ร้านส่งของคิดค่าบรรจุตามจำนวนกล่อง แม้กล่องสุดท้ายไม่เต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าห่อ X ชิ้น คิดกล่องละ 7 บาท กล่องละไม่เกิน 3 ชิ้น แยกคำสั่งซื้อ
รวมผลคูณของ Y แต่ละตัวกับลำดับที่นับย้อนจากท้าย เริ่มท้ายสุดที่ 1
- z15p05 ใบคะแนน — ฝ่ายคะแนนปรับยอดครั้งเดียวจากคะแนนดิบ ห้ามนำยอดใหม่มาหักซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นคะแนนหลังหัก 2 คะแนนต่อทุก 5 คะแนนเต็มที่สะสมใน X คะแนน
รับ Y เฉพาะรอบที่ 1, 4, 7 และถัดไปทีละ 3 รวมได้เท่าไร
- z15p06 จุดแพ็กสินค้า — ร้านส่งของคิดค่าบรรจุตามจำนวนกล่อง แม้กล่องสุดท้ายไม่เต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าห่อ X ชิ้น คิดกล่องละ 7 บาท กล่องละไม่เกิน 3 ชิ้น แยกคำสั่งซื้อ
นับจำนวนช่องที่มีค่า Y สูงสุดร่วมกัน รวมกรณีมีเพียงหนึ่งช่อง
- z15p07 กรรมการ — ฝ่ายคะแนนปรับยอดครั้งเดียวจากคะแนนดิบ ห้ามนำยอดใหม่มาหักซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นคะแนนหลังหัก 2 คะแนนต่อทุก 5 คะแนนเต็มที่สะสมใน X คะแนน
หาตำแหน่งแรกที่ Y มากกว่าค่าสูงสุดของทุกช่องก่อนหน้าอย่างน้อย 2 เริ่มพิจารณาช่องที่ 2 ไม่มีตอบ 0
- z15p08 เครื่องวัดเสียง — ตัวควบคุมต้องตัดค่าที่เกินย่านปลอดภัยทั้งสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นปรับ X ให้อยู่ในช่วง 2 ถึง 9 ถ้าอยู่นอกช่วงให้ใช้ปลายที่ใกล้ที่สุด
จับคู่ Y ช่อง 1 กับ 2 แล้ว 3 กับ 4 ตามลำดับ รับค่าที่มากกว่าในคู่ ตัวเดี่ยวรับเต็ม รวมได้เท่าไร
- z15p09 หอพัก — ผู้ใช้แต่ละรายเริ่มนับหน่วยราคาพิเศษใหม่เสมอ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าไฟ X หน่วย สองหน่วยแรกหน่วยละ 3 บาท ที่เหลือหน่วยละ 5 บาท
แต่ละช่องรับได้สูงสุด 5 หน่วย นำส่วนเกินของ Y ไปบวกช่องถัดไป หายอดที่เลยช่องสุดท้าย
- z15p10 ใบผ่านด่าน — บัตรที่เข้าได้ทั้งสองซุ้มรับตราได้เพียงครั้งเดียว เจ้าหน้าที่นับยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในช่วง 1 ถึง i ที่หารด้วย 2 หรือ 3 ลงตัว นับแต่ละตำแหน่งครั้งเดียว
อ่างจุ 10 เริ่มว่าง เติม Y แล้วปล่อยน้ำทิ้ง 2 หน่วยหรือเท่าที่มีทุกรอบ หายอดน้ำล้นรวมก่อนปล่อย
- z15p11 กระดาษของขวัญ — ร้านส่งของคิดค่าบรรจุตามจำนวนกล่อง แม้กล่องสุดท้ายไม่เต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าห่อ X ชิ้น คิดกล่องละ 7 บาท กล่องละไม่เกิน 3 ชิ้น แยกคำสั่งซื้อ
เริ่มอ่านด้วยเครื่องหมายบวก สลับบวกกับลบทุกช่อง หาขนาดค่าสะสมมากสุดระหว่างอ่าน Y
- z15p12 หอคัดตัว — ฝ่ายคะแนนปรับยอดครั้งเดียวจากคะแนนดิบ ห้ามนำยอดใหม่มาหักซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นคะแนนหลังหัก 2 คะแนนต่อทุก 5 คะแนนเต็มที่สะสมใน X คะแนน
นับจุดตัดระหว่างสองช่องที่ยอด Y ฝั่งซ้ายไม่น้อยกว่าฝั่งขวา ต้องมีทั้งสองฝั่ง
- z15p13 มิกเซอร์ — ตัวควบคุมต้องตัดค่าที่เกินย่านปลอดภัยทั้งสองด้าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นปรับ X ให้อยู่ในช่วง 2 ถึง 9 ถ้าอยู่นอกช่วงให้ใช้ปลายที่ใกล้ที่สุด
ทยอยเก็บ Y แต้ม เมื่อครบ 7 แลกได้ทันทีทุกชุด เก็บเศษไว้ มีกี่ตำแหน่งที่แลกได้อย่างน้อยหนึ่งครั้ง
- z15p14 บิลบ้าน — ผู้ใช้แต่ละรายเริ่มนับหน่วยราคาพิเศษใหม่เสมอ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าไฟ X หน่วย สองหน่วยแรกหน่วยละ 3 บาท ที่เหลือหน่วยละ 5 บาท
รวมค่าน้อยกว่าระหว่าง Y ตำแหน่ง i กับตำแหน่ง n+1−i สำหรับทุก i ถ้าเท่ากันใช้ค่านั้น คิดครบ n พจน์
- z15p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • บัตรเข้าชม — บัตรที่เข้าได้ทั้งสองซุ้มรับตราได้เพียงครั้งเดียว เจ้าหน้าที่นับยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในช่วง 1 ถึง i ที่หารด้วย 2 หรือ 3 ลงตัว นับแต่ละตำแหน่งครั้งเดียว
รวม Y ทุกตัวแล้วบวกค่าผ่านทางเท่ากับผลต่างสัมบูรณ์ระหว่างตัวแรกและตัวท้าย
- z15p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ตู้พัสดุ — ร้านส่งของคิดค่าบรรจุตามจำนวนกล่อง แม้กล่องสุดท้ายไม่เต็ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าห่อ X ชิ้น คิดกล่องละ 7 บาท กล่องละไม่เกิน 3 ชิ้น แยกคำสั่งซื้อ
นับตำแหน่งที่ Y เท่ากับช่องสะท้อนด้านตรงข้าม นับหนึ่งครั้งต่อคู่ ไม่รวมช่องกลางเดี่ยว
- z15p17 ห้องสอบ — ฝ่ายคะแนนปรับยอดครั้งเดียวจากคะแนนดิบ ห้ามนำยอดใหม่มาหักซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นคะแนนหลังหัก 2 คะแนนต่อทุก 5 คะแนนเต็มที่สะสมใน X คะแนน
หาจำนวนค่า Y ต่างกันโดยนับค่าที่ซ้ำเพียงครั้งเดียว
- z15p18 เทศกาลตรา — บัตรที่เข้าได้ทั้งสองซุ้มรับตราได้เพียงครั้งเดียว เจ้าหน้าที่นับยอดสะสม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในช่วง 1 ถึง i ที่หารด้วย 2 หรือ 3 ลงตัว นับแต่ละตำแหน่งครั้งเดียว
นับช่วงติดกันไม่ว่างที่ Y มีความคู่คี่เหมือนกันตลอดช่วง
## World 16 • คณิตศาสตร์ • พิกัดและเรขาคณิต
- manhattan chessboard distance area lattice programming problem weighted sum longest streak count
- โจทย์ ระยะทางตารางพิกัด แข่งขันเขียนโปรแกรม
- manhattan chessboard distance area lattice site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1652/ • คำนวณตามพิกัดคู่ต่อจุดโดยไม่มีคำถามพื้นที่
- ตัวอย่างตารางสำหรับการแข่งขัน โดยเขียนอย (https://elibrary.ksp.or.th/ebooks/22589.pdf#page=50)
- Manhattan Distance - Algorithms for Competitive Programming (https://cp-algorithms.com/geometry/manhattan-distance.html)
- สาขาวิชาวิศวกรรมคอมพิวเตอร์จัดการแข่งขันเขียนโปรแกรมคอมพิวเตอร์ The 2026 ICPC Thailand Southern Region - ข่าวสารวิศวกรรมคอมพิวเตอร์ (https://acm-icpc.coe.psu.ac.th/articles/the-2026-icpc-thailand-southern-region-6a66fe82c4e5869cf4
- Task Description (Lightning) | ICFP Programming Contest 2018 (https://icfpcontest2018.github.io/lgtn/task-description.html)

- z16p01 ถนนตาราง — คนส่งของเดินตามถนนเป็นตารางและห้ามลัดมุม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวสั้นสุดจาก (2,2) ไป (X,i) เดินทีละหนึ่งตามแนวนอนหรือแนวตั้ง
แต่ละจุดเก็บได้ 2 หน่วย ส่วนที่เกินจาก Y ต้องส่งคืน รวมส่งคืนเท่าไร
- z16p02 เรดาร์ — เรดาร์เปรียบเทียบระยะทางด้วยกำลังสองเพื่อหลีกเลี่ยงการถอดราก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นกำลังสองของระยะเส้นตรงจาก (1,1) ไป (X,i)
รวมเฉพาะค่า Y ที่เป็นเลขคู่
- z16p03 แนวรั้ว — ช่างล้อมเขตต้องปักเสาทุกจุดบนแนวเชือกที่ตรงกับหมุดตาราง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนเส้นจาก (0,0) ไป (X,i) รวมปลายทั้งคู่
นับครั้งที่ Y ลดลงจากตำแหน่งก่อนหน้า ไม่พิจารณาตำแหน่งแรก
- z16p04 สายเคเบิล — ช่างเดินสายทแยงได้ ทำให้ขยับสองแกนพร้อมกันในหนึ่งก้าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวน้อยที่สุดจาก (0,0) ถึง (i,X) เมื่อก้าวแนวแกนหรือทแยงได้ทีละช่อง
รวมระยะต่างสัมบูรณ์ระหว่าง Y ทุกตำแหน่งกับ Y ตัวท้าย
- z16p05 ร่มสนาม — ทีมติดหมุดรอบขอบผ้าใบ ต้องนับมุมให้ครบโดยไม่ซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนขอบรูปสี่เหลี่ยมที่มีมุมตรงข้าม (0,0) และ (i,X)
รวม Y ทั้งหมด โดยค่าที่เป็นเลขคี่คิดเป็นสองเท่า
- z16p06 เกมเดินหมาก — ช่างเดินสายทแยงได้ ทำให้ขยับสองแกนพร้อมกันในหนึ่งก้าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวน้อยที่สุดจาก (0,0) ถึง (i,X) เมื่อก้าวแนวแกนหรือทแยงได้ทีละช่อง
นับรอยต่อระหว่าง Y ที่ติดกันที่ต่างกันพอดี 1
- z16p07 แปลงดอกไม้ — ทีมติดหมุดรอบขอบผ้าใบ ต้องนับมุมให้ครบโดยไม่ซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนขอบรูปสี่เหลี่ยมที่มีมุมตรงข้าม (0,0) และ (i,X)
หาผลรวมสูงสุดของ Y ที่ติดกันสามตัว ถ้าไม่ครบสามให้รวมทั้งหมด
- z16p08 รถส่งของ — คนส่งของเดินตามถนนเป็นตารางและห้ามลัดมุม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวสั้นสุดจาก (2,2) ไป (X,i) เดินทีละหนึ่งตามแนวนอนหรือแนวตั้ง
รวมผลต่างสัมบูรณ์ของ Y แต่ละช่องกับสองช่องก่อนหน้า เริ่มที่ช่อง 3
- z16p09 โดรน — เรดาร์เปรียบเทียบระยะทางด้วยกำลังสองเพื่อหลีกเลี่ยงการถอดราก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นกำลังสองของระยะเส้นตรงจาก (1,1) ไป (X,i)
นับตำแหน่งที่ Y มากกว่าทุกค่าก่อนหน้าโดยเคร่งครัด นับตำแหน่งแรกเสมอ
- z16p10 จุดปักหมุด — ช่างล้อมเขตต้องปักเสาทุกจุดบนแนวเชือกที่ตรงกับหมุดตาราง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนเส้นจาก (0,0) ไป (X,i) รวมปลายทั้งคู่
นับยอดเขาภายในที่ Y สูงกว่าเพื่อนบ้านทั้งสองอย่างเคร่งครัด
- z16p11 เส้นทางลัด — ช่างเดินสายทแยงได้ ทำให้ขยับสองแกนพร้อมกันในหนึ่งก้าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวน้อยที่สุดจาก (0,0) ถึง (i,X) เมื่อก้าวแนวแกนหรือทแยงได้ทีละช่อง
รวม Y โดยตำแหน่งคู่คูณ 3 และตำแหน่งคี่คูณ 2
- z16p12 เขตงานวัด — ทีมติดหมุดรอบขอบผ้าใบ ต้องนับมุมให้ครบโดยไม่ซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนขอบรูปสี่เหลี่ยมที่มีมุมตรงข้าม (0,0) และ (i,X)
หาการลดลงมากสุดจากค่า Y ใดไปยังค่าที่มาทีหลัง หากไม่มีการลดให้ 0
- z16p13 ไปรษณีย์ — คนส่งของเดินตามถนนเป็นตารางและห้ามลัดมุม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวสั้นสุดจาก (2,2) ไป (X,i) เดินทีละหนึ่งตามแนวนอนหรือแนวตั้ง
รวมความยาวของทุกช่วงติดกันยาว 2 หรือ 3 ช่องที่ทุกค่า Y เป็นบวก
- z16p14 จุดตรวจ — เรดาร์เปรียบเทียบระยะทางด้วยกำลังสองเพื่อหลีกเลี่ยงการถอดราก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นกำลังสองของระยะเส้นตรงจาก (1,1) ไป (X,i)
กระจาย Y ใส่กล่องแดง เขียว น้ำเงิน วนตามตำแหน่งเริ่มจากแดง หาผลต่างยอดสูงสุดกับต่ำสุดจากสามกล่อง กล่องว่างมี 0
- z16p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ขบวนสำรวจ — ช่างล้อมเขตต้องปักเสาทุกจุดบนแนวเชือกที่ตรงกับหมุดตาราง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนเส้นจาก (0,0) ไป (X,i) รวมปลายทั้งคู่
รวม Y โดยตำแหน่ง i คูณผลรวม 1 ถึง i ก่อนบวก
- z16p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ลานหุ่นยนต์ — ช่างเดินสายทแยงได้ ทำให้ขยับสองแกนพร้อมกันในหนึ่งก้าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนก้าวน้อยที่สุดจาก (0,0) ถึง (i,X) เมื่อก้าวแนวแกนหรือทแยงได้ทีละช่อง
นับรอยต่อที่ Y ข้ามเส้น 3 จากต่ำกว่าไปถึงหรือเกิน หรือจากถึงหรือเกินไปต่ำกว่า
- z16p17 หมุดเขต — ทีมติดหมุดรอบขอบผ้าใบ ต้องนับมุมให้ครบโดยไม่ซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนขอบรูปสี่เหลี่ยมที่มีมุมตรงข้าม (0,0) และ (i,X)
หาระยะดัชนีมากสุดระหว่าง Y ที่เท่ากัน ถ้าไม่มีคู่ให้ 0
- z16p18 เสาแบ่งเขต — ช่างล้อมเขตต้องปักเสาทุกจุดบนแนวเชือกที่ตรงกับหมุดตาราง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจุดพิกัดจำนวนเต็มบนเส้นจาก (0,0) ไป (X,i) รวมปลายทั้งคู่
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ตำแหน่ง a น้อยกว่า b ไม่มีคู่ให้ 0
## World 17 • จำลองเหตุการณ์
- simulation battery cooldown streak programming problem weighted sum longest streak count
- โจทย์ จำลองแบตเตอรี่ แข่งขันเขียนโปรแกรม
- simulation battery cooldown streak site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1094/ • จำลองสถานะทีละเหตุการณ์แทนปรับลำดับให้ไม่ลด
- #48 Longest Streak Hitting a Target: Coding Practice Problem (https://completefrontend.com/playground/longest-streak-hitting-a-target)
- 9. โจทย์ที่ใช้ในการแข่งขัน (ใบงาน, ขอบเขตข้อสอบ) (https://info.e-tech.ac.th/PVETSkill2567/ExamTest/Industry/y6-ch-1.pdf#page=6)
- Feb 6, 2019 (https://www.cs.sjsu.edu/~pollett/255.1.19s/Lec20190206.html)
- Streaks of Consecutive Days | Aalto OpenCS (https://fitech101.aalto.fi/en/courses/introduction-to-programming-summer-2026/part-5/7-streaks)

- z17p01 แบตเตอรี่ — เครื่องใช้ไฟหลังชาร์จทุกวันและไม่เป็นหนี้พลังงาน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นพลังหลังวัน i เริ่ม 0 ทุกวันชาร์จ X แล้วใช้ 2 หน่วย ถ้าไม่พอให้เหลือ 0
นับจำนวนตำแหน่งที่ Y เป็นศูนย์
- z17p02 สายพาน — สายพานเจ็ดช่องหมุนไปหรือกลับแล้ววนข้ามปลายได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งหลังคำสั่ง i เริ่มช่อง 0 มีช่อง 0 ถึง 6 วนรอบ ค่า X คี่เดินหน้า X ช่อง คู่ถอย X ช่อง
แจกสติกเกอร์ให้ตำแหน่งละหนึ่งดวงเมื่อ Y หารด้วย 3 ลงตัว รวมศูนย์ด้วย ใช้กี่ดวง
- z17p03 เกมเต้น — ยอดเกมที่เพิ่มต่อเนื่องได้ดาวเพิ่ม ถ้ายอดเท่าเดิมให้เริ่มนับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันติดต่อกันยาวสุดที่จบที่วัน i และยอดเพิ่มขึ้นอย่างเคร่งครัดในทุกวันถัดมา วันเดียวได้ 1
รายงานค่า Y ตรงกลาง ถ้าความยาวคู่ให้บวกสองช่องกลาง
- z17p04 ตู้บัตร — เครื่องออกบัตรอัตโนมัติเก็บเงินที่ยังซื้อบัตรไม่ได้ไว้รอบหน้า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินคงเหลือหลังรอบ i เริ่ม 0 รับ X แล้วซื้อบัตรใบละ 6 บาทให้มากที่สุดทันที
รวม Y โดยตำแหน่งคู่คูณ 3 และตำแหน่งคี่คูณ 2
- z17p05 ประตูอัตโนมัติ — เซนเซอร์อาจส่งสัญญาณออกทั้งที่ห้องว่าง ให้ละเว้นสัญญาณดังกล่าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนในห้องหลังรอบ i เริ่มว่าง ค่า X คี่มีคนเข้า 1 คน คู่มีคนออก 1 คนถ้ามี
ระฆังดังเมื่อ Y ถึง 4 ขึ้นไปครั้งแรก หาตำแหน่งที่ดัง ไม่มีให้ 0
- z17p06 รถใต้ดิน — เครื่องออกบัตรอัตโนมัติเก็บเงินที่ยังซื้อบัตรไม่ได้ไว้รอบหน้า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินคงเหลือหลังรอบ i เริ่ม 0 รับ X แล้วซื้อบัตรใบละ 6 บาทให้มากที่สุดทันที
สลับทีมทุกครั้งที่เจอ Y เท่ากับ 0 เริ่มทีมแดง รวม Y เฉพาะระหว่างที่ทีมแดงเล่น
- z17p07 ห้องอ่านหนังสือ — เซนเซอร์อาจส่งสัญญาณออกทั้งที่ห้องว่าง ให้ละเว้นสัญญาณดังกล่าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนในห้องหลังรอบ i เริ่มว่าง ค่า X คี่มีคนเข้า 1 คน คู่มีคนออก 1 คนถ้ามี
นับจำนวนกลุ่มติดกันของ Y ที่เป็นบวก แต่ละกลุ่มคั่นด้วยศูนย์
- z17p08 ขั้วชาร์จ — เครื่องใช้ไฟหลังชาร์จทุกวันและไม่เป็นหนี้พลังงาน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นพลังหลังวัน i เริ่ม 0 ทุกวันชาร์จ X แล้วใช้ 2 หน่วย ถ้าไม่พอให้เหลือ 0
รวม Y ทุกตัวโดยคูณระยะถึงขอบที่ใกล้กว่าบวกหนึ่ง ระยะนับจำนวนช่องที่เดินจากตัวนั้นไปตัวแรกหรือตัวท้าย
- z17p09 เข็มหมุน — สายพานเจ็ดช่องหมุนไปหรือกลับแล้ววนข้ามปลายได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งหลังคำสั่ง i เริ่มช่อง 0 มีช่อง 0 ถึง 6 วนรอบ ค่า X คี่เดินหน้า X ช่อง คู่ถอย X ช่อง
รวมผลต่างสัมบูรณ์ของ Y แต่ละช่องกับสองช่องก่อนหน้า เริ่มที่ช่อง 3
- z17p10 ลานไต่ระดับ — ยอดเกมที่เพิ่มต่อเนื่องได้ดาวเพิ่ม ถ้ายอดเท่าเดิมให้เริ่มนับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันติดต่อกันยาวสุดที่จบที่วัน i และยอดเพิ่มขึ้นอย่างเคร่งครัดในทุกวันถัดมา วันเดียวได้ 1
รวมระยะต่างสัมบูรณ์ระหว่าง Y ทุกตำแหน่งกับ Y ตัวท้าย
- z17p11 กระปุกหยอดเหรียญ — เครื่องออกบัตรอัตโนมัติเก็บเงินที่ยังซื้อบัตรไม่ได้ไว้รอบหน้า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินคงเหลือหลังรอบ i เริ่ม 0 รับ X แล้วซื้อบัตรใบละ 6 บาทให้มากที่สุดทันที
หาผลรวม Y หลังตัดค่าสูงสุดและต่ำสุดอย่างละหนึ่งตำแหน่ง ถ้ามีไม่เกินสองตัวตอบ 0
- z17p12 ห้องซ้อม — เซนเซอร์อาจส่งสัญญาณออกทั้งที่ห้องว่าง ให้ละเว้นสัญญาณดังกล่าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนในห้องหลังรอบ i เริ่มว่าง ค่า X คี่มีคนเข้า 1 คน คู่มีคนออก 1 คนถ้ามี
นับตำแหน่งภายในที่ Y ต่ำกว่าทั้งสองข้างอย่างเคร่งครัด
- z17p13 รถพลังแสง — เครื่องใช้ไฟหลังชาร์จทุกวันและไม่เป็นหนี้พลังงาน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นพลังหลังวัน i เริ่ม 0 ทุกวันชาร์จ X แล้วใช้ 2 หน่วย ถ้าไม่พอให้เหลือ 0
รวมค่าน้อยกว่าระหว่าง Y ตำแหน่ง i กับตำแหน่ง n+1−i สำหรับทุก i ถ้าเท่ากันใช้ค่านั้น คิดครบ n พจน์
- z17p14 ลานเจ็ดช่อง — สายพานเจ็ดช่องหมุนไปหรือกลับแล้ววนข้ามปลายได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งหลังคำสั่ง i เริ่มช่อง 0 มีช่อง 0 ถึง 6 วนรอบ ค่า X คี่เดินหน้า X ช่อง คู่ถอย X ช่อง
นับตำแหน่งที่ Y เท่ากับช่องสะท้อนด้านตรงข้าม นับหนึ่งครั้งต่อคู่ ไม่รวมช่องกลางเดี่ยว
- z17p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • เกมฝึกมือ — ยอดเกมที่เพิ่มต่อเนื่องได้ดาวเพิ่ม ถ้ายอดเท่าเดิมให้เริ่มนับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันติดต่อกันยาวสุดที่จบที่วัน i และยอดเพิ่มขึ้นอย่างเคร่งครัดในทุกวันถัดมา วันเดียวได้ 1
เริ่มมีเครดิต 0 แต่ละรอบรับ Y หน่วยแล้วต้องจ่าย 3 หน่วย หากขาดให้ซื้อเพิ่มพอดี เหลือเก็บได้ หายอดซื้อเพิ่มรวม
- z17p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ร้านเกม — เครื่องออกบัตรอัตโนมัติเก็บเงินที่ยังซื้อบัตรไม่ได้ไว้รอบหน้า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเงินคงเหลือหลังรอบ i เริ่ม 0 รับ X แล้วซื้อบัตรใบละ 6 บาทให้มากที่สุดทันที
ต้องเพิ่ม Y บางช่องให้อยู่ในลำดับเพิ่มขึ้นอย่างเคร่งครัด หาผลรวมที่ต้องเพิ่มน้อยที่สุด
- z17p17 ทางเข้างาน — เซนเซอร์อาจส่งสัญญาณออกทั้งที่ห้องว่าง ให้ละเว้นสัญญาณดังกล่าว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคนในห้องหลังรอบ i เริ่มว่าง ค่า X คี่มีคนเข้า 1 คน คู่มีคนออก 1 คนถ้ามี
เลือกตัด Y หนึ่งตัวแล้วต่อช่องที่เหลือให้ติดกัน หาผลรวมความต่างสัมบูรณ์ระหว่างช่องติดกันน้อยสุด ถ้าเหลือไม่ถึงสองช่องให้ 0
- z17p18 ดาวคอมโบ — ยอดเกมที่เพิ่มต่อเนื่องได้ดาวเพิ่ม ถ้ายอดเท่าเดิมให้เริ่มนับใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวันติดต่อกันยาวสุดที่จบที่วัน i และยอดเพิ่มขึ้นอย่างเคร่งครัดในทุกวันถัดมา วันเดียวได้ 1
นับคู่ต่างตำแหน่งที่ค่า Y ต่างกันเท่ากับระยะตำแหน่งแบบสัมบูรณ์ นับคู่ละครั้ง
## World 18 • สนามซ้อม TOI Zero
- mixed scoring schedule alternating energy programming problem weighted sum longest streak count
- โจทย์ คะแนนสะสมสลับวัน แข่งขันเขียนโปรแกรม
- mixed scoring schedule alternating energy site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1090/ • จับคู่ตามลำดับหรือสะสมรางวัล ไม่มีการหาจำนวนเรือต่ำสุด
- Programing 1 (C) - if (https://sites.google.com/soengsang.ac.th/programing-1-c/if)
- BDC Python Programming Challenge (https://info.bdc.ac.th/bdc_python_competition/index.php)
- Python-EP2 Week2 | PDF (https://www.scribd.com/document/994291547/Python-EP2-Week2)
- ICPC Thailand 2026 Regional Round (Northern Region) (https://www.cs.science.cmu.ac.th/icpc2026/)

- z18p01 ผลัดสองสี — ทีมสองสีผลัดกันทำคะแนน กรรมการสนใจว่าห่างกันเท่าไร
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสัมบูรณ์ของผลต่างยอดตำแหน่งคี่กับยอดตำแหน่งคู่ตั้งแต่ต้นถึง i
แจกสติกเกอร์ให้ตำแหน่งละหนึ่งดวงเมื่อ Y หารด้วย 3 ลงตัว รวมศูนย์ด้วย ใช้กี่ดวง
- z18p02 ตั๋วคู่ — ร้านจับคู่บัตรตามลำดับที่ซื้อและยกเว้นราคาใบที่ถูกกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดจ่ายของ i รายการแรก จับคู่ 1 กับ 2 แล้ว 3 กับ 4 ไปเรื่อย ๆ จ่ายเฉพาะตัวแพงกว่าในคู่ ถ้าเหลือเดี่ยวจ่ายเต็ม
รายงานค่า Y เมื่อถึงตำแหน่งสุดท้าย
- z18p03 เหรียญงานวัด — วงล้อแจกเหรียญทุกวัน ผู้เล่นนำเหรียญค้างมารวมกับของวันนี้ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรางวัลใหม่ในวัน i เมื่อสะสมครบทุก 4 เหรียญแลกได้ 1 รางวัลทันที เริ่ม 0 รับวันละ X เก็บเศษไว้
นับรอยต่อระหว่าง Y ที่ติดกันที่ต่างกันพอดี 1
- z18p04 ไม้ผลัด — สองทีมวิ่งผลัดกัน นาฬิกาของแต่ละทีมเดินเฉพาะรอบของตน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาของทีมที่วิ่งช้ากว่าใน i รอบแรก ทีมแดงวิ่งรอบคี่ ทีมฟ้าวิ่งรอบคู่ แต่ละรอบใช้เวลา X เวลาทีมคือผลรวม
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ที่อยู่ติดกัน ถ้าไม่มีคู่ให้ 0
- z18p05 บัตรสะสม — ร้านแจกสิทธิ์ตามจำนวนชุดและให้โบนัสแยกเมื่อถึงยอด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคูปองที่ได้จากการซื้อ X ชิ้น รับ 1 ใบต่อทุก 3 ชิ้นและอีก 1 ใบถ้าซื้อครบ 10 ชิ้นในครั้งนั้น
รวมผลคูณของ Y แต่ละตัวกับลำดับที่นับย้อนจากท้าย เริ่มท้ายสุดที่ 1
- z18p06 ทีมสีแดง — สองทีมวิ่งผลัดกัน นาฬิกาของแต่ละทีมเดินเฉพาะรอบของตน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาของทีมที่วิ่งช้ากว่าใน i รอบแรก ทีมแดงวิ่งรอบคี่ ทีมฟ้าวิ่งรอบคู่ แต่ละรอบใช้เวลา X เวลาทีมคือผลรวม
รวมระยะต่างสัมบูรณ์ของ Y ที่ติดกันเป็นวง รวมจากตัวท้ายกลับตัวแรกด้วย
- z18p07 ร้านชา — ร้านแจกสิทธิ์ตามจำนวนชุดและให้โบนัสแยกเมื่อถึงยอด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคูปองที่ได้จากการซื้อ X ชิ้น รับ 1 ใบต่อทุก 3 ชิ้นและอีก 1 ใบถ้าซื้อครบ 10 ชิ้นในครั้งนั้น
หาตำแหน่งสุดท้ายที่มีค่า Y ต่ำสุด
- z18p08 ป้ายคะแนน — ทีมสองสีผลัดกันทำคะแนน กรรมการสนใจว่าห่างกันเท่าไร
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสัมบูรณ์ของผลต่างยอดตำแหน่งคี่กับยอดตำแหน่งคู่ตั้งแต่ต้นถึง i
นับจำนวนช่องที่มีค่า Y สูงสุดร่วมกัน รวมกรณีมีเพียงหนึ่งช่อง
- z18p09 ร้านรองเท้า — ร้านจับคู่บัตรตามลำดับที่ซื้อและยกเว้นราคาใบที่ถูกกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดจ่ายของ i รายการแรก จับคู่ 1 กับ 2 แล้ว 3 กับ 4 ไปเรื่อย ๆ จ่ายเฉพาะตัวแพงกว่าในคู่ ถ้าเหลือเดี่ยวจ่ายเต็ม
หลังรับแต้ม Y ที่เป็นคี่ ต้องข้ามหนึ่งช่องถัดไป เริ่มรับจากช่องแรก รวมได้เท่าไร
- z18p10 เกมจับรางวัล — วงล้อแจกเหรียญทุกวัน ผู้เล่นนำเหรียญค้างมารวมกับของวันนี้ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรางวัลใหม่ในวัน i เมื่อสะสมครบทุก 4 เหรียญแลกได้ 1 รางวัลทันที เริ่ม 0 รับวันละ X เก็บเศษไว้
นับตำแหน่งที่ Y เป็นศูนย์และมีค่าบวกอยู่ก่อนและหลังอย่างน้อยด้านละหนึ่งค่า
- z18p11 ครูจับเวลา — สองทีมวิ่งผลัดกัน นาฬิกาของแต่ละทีมเดินเฉพาะรอบของตน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาของทีมที่วิ่งช้ากว่าใน i รอบแรก ทีมแดงวิ่งรอบคี่ ทีมฟ้าวิ่งรอบคู่ แต่ละรอบใช้เวลา X เวลาทีมคือผลรวม
ความยาวสูงสุดของช่วงติดกันที่ Y เป็นคี่ทั้งหมด ถ้าไม่มีให้ 0
- z18p12 ร้านกาแฟ — ร้านแจกสิทธิ์ตามจำนวนชุดและให้โบนัสแยกเมื่อถึงยอด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคูปองที่ได้จากการซื้อ X ชิ้น รับ 1 ใบต่อทุก 3 ชิ้นและอีก 1 ใบถ้าซื้อครบ 10 ชิ้นในครั้งนั้น
หาผลรวม Y หลังตัดค่าสูงสุดและต่ำสุดอย่างละหนึ่งตำแหน่ง ถ้ามีไม่เกินสองตัวตอบ 0
- z18p13 ศึกชิงถ้วย — ทีมสองสีผลัดกันทำคะแนน กรรมการสนใจว่าห่างกันเท่าไร
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสัมบูรณ์ของผลต่างยอดตำแหน่งคี่กับยอดตำแหน่งคู่ตั้งแต่ต้นถึง i
อ่างจุ 10 เริ่มว่าง เติม Y แล้วปล่อยน้ำทิ้ง 2 หน่วยหรือเท่าที่มีทุกรอบ หายอดน้ำล้นรวมก่อนปล่อย
- z18p14 ตลาดของเล่น — ร้านจับคู่บัตรตามลำดับที่ซื้อและยกเว้นราคาใบที่ถูกกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดจ่ายของ i รายการแรก จับคู่ 1 กับ 2 แล้ว 3 กับ 4 ไปเรื่อย ๆ จ่ายเฉพาะตัวแพงกว่าในคู่ ถ้าเหลือเดี่ยวจ่ายเต็ม
หาความยาวช่วง Y ติดกันยาวสุดที่คู่คี่สลับกัน ตัวเดียวได้ 1
- z18p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • บูธคูปอง — วงล้อแจกเหรียญทุกวัน ผู้เล่นนำเหรียญค้างมารวมกับของวันนี้ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรางวัลใหม่ในวัน i เมื่อสะสมครบทุก 4 เหรียญแลกได้ 1 รางวัลทันที เริ่ม 0 รับวันละ X เก็บเศษไว้
หาผลรวมสูงสุดของ Y ที่ติดกันสามตัว ถ้าไม่ครบสามให้รวมทั้งหมด
- z18p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ทีมสีฟ้า — สองทีมวิ่งผลัดกัน นาฬิกาของแต่ละทีมเดินเฉพาะรอบของตน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาของทีมที่วิ่งช้ากว่าใน i รอบแรก ทีมแดงวิ่งรอบคี่ ทีมฟ้าวิ่งรอบคู่ แต่ละรอบใช้เวลา X เวลาทีมคือผลรวม
หาความยาวมากสุดของช่วงติดกันที่ Y ต่างจากช่องก่อนหน้าในช่วงไม่เกิน 1
- z18p17 บัตรลูกค้า — ร้านแจกสิทธิ์ตามจำนวนชุดและให้โบนัสแยกเมื่อถึงยอด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคูปองที่ได้จากการซื้อ X ชิ้น รับ 1 ใบต่อทุก 3 ชิ้นและอีก 1 ใบถ้าซื้อครบ 10 ชิ้นในครั้งนั้น
เลือกรหัสจำนวนเต็มไม่ติดลบให้ระยะห่างจาก Y ที่ไกลสุดน้อยที่สุด รายงานระยะนั้น
- z18p18 วงล้อโชค — วงล้อแจกเหรียญทุกวัน ผู้เล่นนำเหรียญค้างมารวมกับของวันนี้ได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรางวัลใหม่ในวัน i เมื่อสะสมครบทุก 4 เหรียญแลกได้ 1 รางวัลทันที เริ่ม 0 รับวันละ X เก็บเศษไว้
นับคู่ต่างตำแหน่งที่ Y สองค่าต่างกันพอดี 1 และค่าที่น้อยกว่ามาก่อน
## World 19 • วิเคราะห์จำนวนครั้ง
- complexity count loop iterations doubling halving programming problem weighted sum longest streak count
- โจทย์ นับรอบลูป แข่งขันเขียนโปรแกรม
- complexity count loop iterations doubling halving site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1640/ • นับจำนวนรอบและคู่ทั้งชุดแทนการหาคู่เป้าหนึ่งคู่
- complexity_Basic (https://www.cs.cornell.edu/courses/JavaAndDS/files/complexity_Basic.pdf#page=2)
- A Loop That Doubles · Data Structures (https://cs226.madooei.com/a-loop-that-doubles/)
- Complexity exercise: Doubling a counter | DSA Lab · Bekadan (https://bekadan.com/data-structures-and-algorithms/complexity/doubling-loop)
- PowerPoint Presentation (https://courses.cs.duke.edu/spring24/compsci201/slides/L08%20BigO-3.pdf#page=11)

- z19p01 เครื่องนับ — ผู้ดูแลจับเวลาลูปที่ก้าวกระโดดตามขนาดรอบนอก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่เพิ่มตัวนับ โดยวน j จาก 1 ถึง X แล้ววน k จาก j ถึง X ทีละ j เพิ่มหนึ่งทุกครั้งของวงใน
นับตำแหน่งที่ Y หารด้วยเลขตำแหน่งลงตัว
- z19p02 ถังสำรอง — คลังสินค้าขยายความจุได้เฉพาะการเพิ่มเป็นสองเท่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ต้องเพิ่มความจุเป็นสองเท่าจาก 1 ให้จุผลรวม i ค่าแรกได้
แต่ละตำแหน่งได้ส่วนลดเท่ากับครึ่งของ Y ปัดลง รวมยอดหลังลดทั้งหมด
- z19p03 ทีมต่างสี — สมาชิกเข้าห้องทีละคน จับคู่แลกของได้เมื่อถือของคนละชนิด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ไม่เกิน i ที่ค่าต่างกัน
แต่ละสถานีมีน้ำ Y ลิตร ต้องเติมรวมกี่ลิตรให้ทุกสถานีมีอย่างน้อย 6 ลิตร ห้ามถ่ายน้ำข้ามสถานี
- z19p04 หุ่นขุดดิน — หุ่นตักดินต้องกลับฐานหลังตักแต่ละครั้ง แม้เที่ยวสุดท้ายไม่เต็มถัง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่ใช้เมื่อเริ่มด้วยดิน X หน่วย ตักออกครั้งละ 3 จนหมด ครั้งสุดท้ายตักเท่าที่เหลือ
รวม Y ทั้งหมด โดยค่าที่เป็นเลขคี่คิดเป็นสองเท่า
- z19p05 ป้อมยาม — ผู้สังเกตย้ายไปยังชั้นสูงสามเท่าทุกครั้งที่ตรวจเสร็จ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ตรวจระดับ โดยเริ่มที่ 1 คูณสามทุกครั้งและตรวจเฉพาะระดับไม่เกิน X
รวม Y ที่เท่ากับค่าช่องก่อนหน้า นับตั้งแต่ช่องที่สอง
- z19p06 รถตัก — หุ่นตักดินต้องกลับฐานหลังตักแต่ละครั้ง แม้เที่ยวสุดท้ายไม่เต็มถัง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่ใช้เมื่อเริ่มด้วยดิน X หน่วย ตักออกครั้งละ 3 จนหมด ครั้งสุดท้ายตักเท่าที่เหลือ
รวม Y ทุกตัวแล้วบวกค่าผ่านทางเท่ากับผลต่างสัมบูรณ์ระหว่างตัวแรกและตัวท้าย
- z19p07 สถานีเตือน — ผู้สังเกตย้ายไปยังชั้นสูงสามเท่าทุกครั้งที่ตรวจเสร็จ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ตรวจระดับ โดยเริ่มที่ 1 คูณสามทุกครั้งและตรวจเฉพาะระดับไม่เกิน X
นับความสูงที่ต้องไต่รวมจาก Y ตัวแรกไปตัวท้าย คิดเฉพาะระยะขึ้นระหว่างเพื่อนบ้าน
- z19p08 โรงงานตรวจชิ้นส่วน — ผู้ดูแลจับเวลาลูปที่ก้าวกระโดดตามขนาดรอบนอก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่เพิ่มตัวนับ โดยวน j จาก 1 ถึง X แล้ววน k จาก j ถึง X ทีละ j เพิ่มหนึ่งทุกครั้งของวงใน
นับคู่ Y ติดกันที่เพิ่มขึ้นจากตัวก่อนอย่างน้อย 2
- z19p09 หน่วยความจำ — คลังสินค้าขยายความจุได้เฉพาะการเพิ่มเป็นสองเท่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ต้องเพิ่มความจุเป็นสองเท่าจาก 1 ให้จุผลรวม i ค่าแรกได้
จับคู่ Y ช่อง 1 กับ 2 แล้ว 3 กับ 4 ตามลำดับ รับค่าที่มากกว่าในคู่ ตัวเดี่ยวรับเต็ม รวมได้เท่าไร
- z19p10 สายจับคู่ — สมาชิกเข้าห้องทีละคน จับคู่แลกของได้เมื่อถือของคนละชนิด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ไม่เกิน i ที่ค่าต่างกัน
หาช่วงติดกันยาวที่สุดที่ Y ทุกค่าไม่เกิน 5 ถ้าไม่มีตอบ 0
- z19p11 อุโมงค์ — หุ่นตักดินต้องกลับฐานหลังตักแต่ละครั้ง แม้เที่ยวสุดท้ายไม่เต็มถัง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่ใช้เมื่อเริ่มด้วยดิน X หน่วย ตักออกครั้งละ 3 จนหมด ครั้งสุดท้ายตักเท่าที่เหลือ
ถ้าละทิ้ง Y สองช่องติดกันหนึ่งครั้ง จะเหลือผลรวมมากสุดเท่าไร ถ้า n เท่ากับ 1 ให้ 0
- z19p12 เสาสำรวจ — ผู้สังเกตย้ายไปยังชั้นสูงสามเท่าทุกครั้งที่ตรวจเสร็จ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ตรวจระดับ โดยเริ่มที่ 1 คูณสามทุกครั้งและตรวจเฉพาะระดับไม่เกิน X
หาผลต่างสัมบูรณ์น้อยสุดระหว่างยอด Y สองฝั่งเมื่อตัดหนึ่งครั้ง ตัดก่อนตัวแรกหรือหลังตัวสุดท้ายได้
- z19p13 จังหวะเครื่อง — ผู้ดูแลจับเวลาลูปที่ก้าวกระโดดตามขนาดรอบนอก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่เพิ่มตัวนับ โดยวน j จาก 1 ถึง X แล้ววน k จาก j ถึง X ทีละ j เพิ่มหนึ่งทุกครั้งของวงใน
เลือกตัด Y หนึ่งตัวแล้วต่อช่องที่เหลือให้ติดกัน หาผลรวมความต่างสัมบูรณ์ระหว่างช่องติดกันน้อยสุด ถ้าเหลือไม่ถึงสองช่องให้ 0
- z19p14 เซิร์ฟเวอร์ — คลังสินค้าขยายความจุได้เฉพาะการเพิ่มเป็นสองเท่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ต้องเพิ่มความจุเป็นสองเท่าจาก 1 ให้จุผลรวม i ค่าแรกได้
นับชุดตำแหน่ง a น้อยกว่า b น้อยกว่า c ที่ Y ทั้งสามรวมกันหาร 3 ลงตัว
- z19p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กลุ่มทดลอง — สมาชิกเข้าห้องทีละคน จับคู่แลกของได้เมื่อถือของคนละชนิด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ไม่เกิน i ที่ค่าต่างกัน
รวมขนาดการเพิ่มของสถิติสูงสุดหลังช่องแรก
- z19p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • งานก่อสร้าง — หุ่นตักดินต้องกลับฐานหลังตักแต่ละครั้ง แม้เที่ยวสุดท้ายไม่เต็มถัง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรอบที่ใช้เมื่อเริ่มด้วยดิน X หน่วย ตักออกครั้งละ 3 จนหมด ครั้งสุดท้ายตักเท่าที่เหลือ
หาผลรวม Y หลังตัดค่าสูงสุดและต่ำสุดอย่างละหนึ่งตำแหน่ง ถ้ามีไม่เกินสองตัวตอบ 0
- z19p17 ชั้นสัญญาณ — ผู้สังเกตย้ายไปยังชั้นสูงสามเท่าทุกครั้งที่ตรวจเสร็จ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนครั้งที่ตรวจระดับ โดยเริ่มที่ 1 คูณสามทุกครั้งและตรวจเฉพาะระดับไม่เกิน X
เลือก Y กี่ช่องก็ได้ที่ไม่มีสองช่องติดกันบนเส้นตรง หายอดมากสุด
- z19p18 ห้องแลกเปลี่ยน — สมาชิกเข้าห้องทีละคน จับคู่แลกของได้เมื่อถือของคนละชนิด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ไม่เกิน i ที่ค่าต่างกัน
หาความยาวช่วง Y ติดกันยาวที่สุดที่อ่านกลับด้านแล้วเหมือนเดิม
## World 20 • คณิตศาสตร์ • จำนวนเฉพาะ ห.ร.ม. ค.ร.น.
- prime factors gcd lcm adjacent programming problem weighted sum longest streak count
- โจทย์ ตัวประกอบ หรม ครน แข่งขันเขียนโปรแกรม
- prime factors gcd lcm adjacent site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1713/ • ใช้จำนวนเฉพาะ ห.ร.ม. หรือ ค.ร.น. ไม่ได้รายงานจำนวนตัวหาร
- Competitive Programming 2 (https://www.comp.nus.edu.sg/~stevenha/myteaching/competitive_programming/cp2.pdf#page=151)
- Week #4 Sheet B - Codeforces (https://codeforces.com/topic/98858/en2)
- Blog entries - Codeforces (https://codeforces.com/blog/amartya110?locale=en)
- Good Observations: - Codeforces (https://codeforces.com/blog/entry/118706?locale=en)

- z20p01 ประตูจำนวนเฉพาะ — ประตูเปิดให้เฉพาะผู้ถือเลขจำนวนเฉพาะที่ไม่เกินขีดจำกัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจำนวนเฉพาะตั้งแต่ 1 ถึง X
ทุกตำแหน่งฝาก Y หน่วยและอีก 1 หน่วยเมื่อ Y เป็นบวก รวมฝากเท่าไร
- z20p02 เชือกค่าย — ช่างต้องการท่อนยาวเท่ากันทุกเส้นโดยไม่เหลือเศษ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวท่อนจำนวนเต็มมากสุดที่ตัดเชือก i เส้นแรกได้พอดีทุกเส้น
แต่ละตำแหน่งใช้พื้นที่หนึ่งช่องต่อ Y หนึ่งหน่วย แต่ต้องกันไว้อย่างน้อยหนึ่งช่องเสมอ หาพื้นที่รวม
- z20p03 ระฆังหมู่บ้าน — วงดนตรีใช้เสียงระฆังสองจังหวะ ต้องหาจังหวะร่วมครั้งถัดไปของแต่ละคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นวินาทีบวกแรกที่ระฆังรอบ X และรอบ i วินาทีดังพร้อมกัน เริ่มดังพร้อมกันที่ 0
จับ Y ทีละสองช่องจากซ้าย รับเฉพาะผลต่างสัมบูรณ์ในแต่ละคู่ ไม่คิดตัวที่เหลือเดี่ยว หายอดรวม
- z20p04 ป้อมปราการ — ผู้สร้างจัดคนเข้าแถวเท่า ๆ กันและสำรวจขนาดแถวที่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวหารบวกของ X รวม 1 และ X โดยไม่ซ้ำ
แต่ละสถานีมีน้ำ Y ลิตร ต้องเติมรวมกี่ลิตรให้ทุกสถานีมีอย่างน้อย 6 ลิตร ห้ามถ่ายน้ำข้ามสถานี
- z20p05 สวนผลไม้ — คนสวนปลูกต้นไม้เฉพาะจุดที่แบ่งทางเดินเป็นช่วงยาวเท่ากันได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมระยะจากต้นทางถึงทุกจุดปลูก โดยปลูกที่แต่ละตำแหน่งบวกที่หาร X ลงตัวและน้อยกว่า X
ตำแหน่งแรกที่ Y ต่ำกว่าเลขตำแหน่งของตัวเอง หากไม่มีตอบ 0
- z20p06 รหัสปราสาท — ผู้สร้างจัดคนเข้าแถวเท่า ๆ กันและสำรวจขนาดแถวที่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวหารบวกของ X รวม 1 และ X โดยไม่ซ้ำ
หาตำแหน่งแรกที่ Y สะสมเกิน 10 ไม่มีให้ 0
- z20p07 แถวไม้ผล — คนสวนปลูกต้นไม้เฉพาะจุดที่แบ่งทางเดินเป็นช่วงยาวเท่ากันได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมระยะจากต้นทางถึงทุกจุดปลูก โดยปลูกที่แต่ละตำแหน่งบวกที่หาร X ลงตัวและน้อยกว่า X
รวม Y ทั้งหมด โดยค่าที่เป็นเลขคี่คิดเป็นสองเท่า
- z20p08 แผงตัวเลข — ประตูเปิดให้เฉพาะผู้ถือเลขจำนวนเฉพาะที่ไม่เกินขีดจำกัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจำนวนเฉพาะตั้งแต่ 1 ถึง X
นับตำแหน่งที่ Y มากกว่าทุกค่าก่อนหน้าโดยเคร่งครัด นับตำแหน่งแรกเสมอ
- z20p09 ริบบิ้นกีฬา — ช่างต้องการท่อนยาวเท่ากันทุกเส้นโดยไม่เหลือเศษ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวท่อนจำนวนเต็มมากสุดที่ตัดเชือก i เส้นแรกได้พอดีทุกเส้น
รวมระยะต่างสัมบูรณ์ของ Y ที่ติดกันเป็นวง รวมจากตัวท้ายกลับตัวแรกด้วย
- z20p10 หอนาฬิกา — วงดนตรีใช้เสียงระฆังสองจังหวะ ต้องหาจังหวะร่วมครั้งถัดไปของแต่ละคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นวินาทีบวกแรกที่ระฆังรอบ X และรอบ i วินาทีดังพร้อมกัน เริ่มดังพร้อมกันที่ 0
นับตำแหน่งภายในที่ Y ต่ำกว่าทั้งสองข้างอย่างเคร่งครัด
- z20p11 ตราตัวหาร — ผู้สร้างจัดคนเข้าแถวเท่า ๆ กันและสำรวจขนาดแถวที่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวหารบวกของ X รวม 1 และ X โดยไม่ซ้ำ
หาขนาดผลต่างมากที่สุดของ Y ที่ติดกัน ช่องเดียวตอบ 0
- z20p12 จุดปลูก — คนสวนปลูกต้นไม้เฉพาะจุดที่แบ่งทางเดินเป็นช่วงยาวเท่ากันได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมระยะจากต้นทางถึงทุกจุดปลูก โดยปลูกที่แต่ละตำแหน่งบวกที่หาร X ลงตัวและน้อยกว่า X
นับตำแหน่งที่ Y เท่ากับช่องสะท้อนด้านตรงข้าม นับหนึ่งครั้งต่อคู่ ไม่รวมช่องกลางเดี่ยว
- z20p13 กุญแจห้องทดลอง — ประตูเปิดให้เฉพาะผู้ถือเลขจำนวนเฉพาะที่ไม่เกินขีดจำกัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนจำนวนเฉพาะตั้งแต่ 1 ถึง X
หาผลรวมมากที่สุดของช่วง Y ติดกันที่ยาวไม่เกิน 4 และมีแต่ค่าต่างกัน
- z20p14 ร้านตัดผ้า — ช่างต้องการท่อนยาวเท่ากันทุกเส้นโดยไม่เหลือเศษ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวท่อนจำนวนเต็มมากสุดที่ตัดเชือก i เส้นแรกได้พอดีทุกเส้น
เลือก Y ติดกันสองช่องบนวงกลมให้ยอดสูงสุด ห้ามใช้ช่องเดียวสองครั้ง ถ้ามีช่องเดียวให้ใช้ค่าช่องนั้น
- z20p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • นาฬิกาปลุก — วงดนตรีใช้เสียงระฆังสองจังหวะ ต้องหาจังหวะร่วมครั้งถัดไปของแต่ละคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นวินาทีบวกแรกที่ระฆังรอบ X และรอบ i วินาทีดังพร้อมกัน เริ่มดังพร้อมกันที่ 0
รวมผลต่างสัมบูรณ์ของ Y แต่ละช่องกับสองช่องก่อนหน้า เริ่มที่ช่อง 3
- z20p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ทางเดินหิน — ผู้สร้างจัดคนเข้าแถวเท่า ๆ กันและสำรวจขนาดแถวที่ลงตัว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนตัวหารบวกของ X รวม 1 และ X โดยไม่ซ้ำ
หาค่า Y มากเป็นอันดับสองโดยไม่รวมค่าซ้ำ ถ้าไม่มีให้ 0
- z20p17 แนวต้นกล้า — คนสวนปลูกต้นไม้เฉพาะจุดที่แบ่งทางเดินเป็นช่วงยาวเท่ากันได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมระยะจากต้นทางถึงทุกจุดปลูก โดยปลูกที่แต่ละตำแหน่งบวกที่หาร X ลงตัวและน้อยกว่า X
หาความยาวมากสุดของส่วนต้น Y ที่เท่ากับส่วนท้ายในลำดับเดิม ห้ามซ้อนกัน ถ้าไม่มีให้ 0
- z20p18 กลองคู่ — วงดนตรีใช้เสียงระฆังสองจังหวะ ต้องหาจังหวะร่วมครั้งถัดไปของแต่ละคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นวินาทีบวกแรกที่ระฆังรอบ X และรอบ i วินาทีดังพร้อมกัน เริ่มดังพร้อมกันที่ 0
นับคู่ที่ตัวหน้ามีค่า Y มากกว่าตัวหลังอย่างเคร่งครัด
## World 21 • คณิตศาสตร์ • หลักการนับ
- count pairs triples combinations socks programming problem weighted sum longest streak count
- โจทย์ นับคู่เลือกสาม แข่งขันเขียนโปรแกรม
- count pairs triples combinations socks site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1640/ • นับวิธีจากเงื่อนไขแทนการพิมพ์คู่เดียว
- โจทย์ - Thailand Competitive Programming Wiki (https://thai-cp.github.io/problems/)
- Practice: Pairs and Triples (https://electicode.tj/en/courses/intro-cpp/practice-pairs-and-triples)
- Pair Look-Ups | SDE Compass (https://sdecompass.com/dashboard/docs/dsa/hashing/pair-look-ups)
- algorithm - Calculating total number of mismatched socks combinations - Stack Overflow (https://stackoverflow.com/questions/47046965/calculating-total-number-of-mismatched-socks-combinations)

- z21p01 จับมือ — ผู้ร่วมงานทุกคนทักทายกันเป็นคู่ คู่เดิมทักทายเพียงครั้งเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่จากคน X คน ไม่สนลำดับ ห้ามจับคู่ตัวเอง
หาค่า Y ที่มากที่สุด
- z21p02 ทีมสามคน — แต่ละกลุ่มส่งตัวแทนสามคน ทุกตำแหน่งมีฐานะเท่ากัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกคน 3 คนจาก X คน ไม่สนลำดับ
นับจำนวนตำแหน่งที่ Y เป็นศูนย์
- z21p03 คู่เลขคู่ — กรรมการจับฉลากสองใบเป็นทีมได้เมื่อผลรวมหมายเลขเป็นเลขคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ค่าแรกที่ผลรวมเป็นคู่ ไม่สนลำดับ
หาขนาดผลต่างมากที่สุดของ Y ที่ติดกัน ช่องเดียวตอบ 0
- z21p04 หัวหน้าทีม — ตำแหน่งในทีมมีหน้าที่ต่างกัน สลับคนจึงถือว่าได้ทีมใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกหัวหน้าและผู้ช่วยจาก X คน ห้ามคนเดียวรับสองตำแหน่ง
รวมผลคูณของ Y แต่ละตัวกับเลขตำแหน่งของมัน
- z21p05 บัตรสี — เจ้าหน้าที่พลิกบัตรทีละใบ คู่รหัสเดียวกันใช้รับรางวัลได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ใบแรกที่มีหมายเลขเท่ากัน ไม่นับสลับลำดับ
รวม Y ครึ่งหลัง ถ้า n คี่ไม่เอาตัวกลาง
- z21p06 ผู้ช่วยค่าย — ตำแหน่งในทีมมีหน้าที่ต่างกัน สลับคนจึงถือว่าได้ทีมใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกหัวหน้าและผู้ช่วยจาก X คน ห้ามคนเดียวรับสองตำแหน่ง
รวมขนาดการเพิ่มของสถิติสูงสุดหลังช่องแรก
- z21p07 ตราซ้ำ — เจ้าหน้าที่พลิกบัตรทีละใบ คู่รหัสเดียวกันใช้รับรางวัลได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ใบแรกที่มีหมายเลขเท่ากัน ไม่นับสลับลำดับ
แต่ละเที่ยวบรรทุกได้ 8 หน่วย ของหนัก Y ต่อเที่ยว หาน้ำหนักรวมที่บรรทุกได้จริง คิดเฉพาะ 8 หน่วยแรกต่อเที่ยว
- z21p08 ชุมนุม — ผู้ร่วมงานทุกคนทักทายกันเป็นคู่ คู่เดิมทักทายเพียงครั้งเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่จากคน X คน ไม่สนลำดับ ห้ามจับคู่ตัวเอง
หาผลรวมสูงสุดของ Y ที่ติดกันสามตัว ถ้าไม่ครบสามให้รวมทั้งหมด
- z21p09 คณะกรรมการ — แต่ละกลุ่มส่งตัวแทนสามคน ทุกตำแหน่งมีฐานะเท่ากัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกคน 3 คนจาก X คน ไม่สนลำดับ
นับจำนวนกลุ่มติดกันของ Y ที่เป็นบวก แต่ละกลุ่มคั่นด้วยศูนย์
- z21p10 ป้ายสี — กรรมการจับฉลากสองใบเป็นทีมได้เมื่อผลรวมหมายเลขเป็นเลขคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ค่าแรกที่ผลรวมเป็นคู่ ไม่สนลำดับ
หาช่วงติดกันยาวที่สุดที่ Y ทุกค่าไม่เกิน 5 ถ้าไม่มีตอบ 0
- z21p11 หัวหน้าห้อง — ตำแหน่งในทีมมีหน้าที่ต่างกัน สลับคนจึงถือว่าได้ทีมใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกหัวหน้าและผู้ช่วยจาก X คน ห้ามคนเดียวรับสองตำแหน่ง
รายงานขนาดผลต่างระหว่าง Y ตัวแรกและตัวท้าย
- z21p12 สติกเกอร์คู่ — เจ้าหน้าที่พลิกบัตรทีละใบ คู่รหัสเดียวกันใช้รับรางวัลได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ใบแรกที่มีหมายเลขเท่ากัน ไม่นับสลับลำดับ
ต้องเพิ่ม Y บางช่องให้อยู่ในลำดับเพิ่มขึ้นอย่างเคร่งครัด หาผลรวมที่ต้องเพิ่มน้อยที่สุด
- z21p13 เพื่อนใหม่ — ผู้ร่วมงานทุกคนทักทายกันเป็นคู่ คู่เดิมทักทายเพียงครั้งเดียว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่จากคน X คน ไม่สนลำดับ ห้ามจับคู่ตัวเอง
เริ่มจากรับ Y ตำแหน่งคี่ หลังผ่าน k ช่องเปลี่ยนไปรับเฉพาะตำแหน่งคู่ เลือก k ตั้งแต่ 0 ถึง n ให้ได้ยอดมากสุด
- z21p14 ทีมค้นหา — แต่ละกลุ่มส่งตัวแทนสามคน ทุกตำแหน่งมีฐานะเท่ากัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกคน 3 คนจาก X คน ไม่สนลำดับ
หาความยาวช่วงติดกันมากสุดที่ Y เป็นศูนย์ได้ไม่เกินหนึ่งช่อง
- z21p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • บัตรคู่ — กรรมการจับฉลากสองใบเป็นทีมได้เมื่อผลรวมหมายเลขเป็นเลขคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ค่าแรกที่ผลรวมเป็นคู่ ไม่สนลำดับ
นับช่องที่ Y สูงกว่าผลรวมทุกช่องก่อนหน้า ช่องแรกเทียบกับ 0
- z21p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ทีมเดินป่า — ตำแหน่งในทีมมีหน้าที่ต่างกัน สลับคนจึงถือว่าได้ทีมใหม่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเลือกหัวหน้าและผู้ช่วยจาก X คน ห้ามคนเดียวรับสองตำแหน่ง
หาการลดลงมากสุดจากค่า Y ใดไปยังค่าที่มาทีหลัง หากไม่มีการลดให้ 0
- z21p17 โรงพิมพ์บัตร — เจ้าหน้าที่พลิกบัตรทีละใบ คู่รหัสเดียวกันใช้รับรางวัลได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ใบแรกที่มีหมายเลขเท่ากัน ไม่นับสลับลำดับ
นับช่วง Y ติดกันที่ไม่ว่างและไม่มีค่าซ้ำในช่วง
- z21p18 งานจับฉลาก — กรรมการจับฉลากสองใบเป็นทีมได้เมื่อผลรวมหมายเลขเป็นเลขคู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่งต่างกันใน i ค่าแรกที่ผลรวมเป็นคู่ ไม่สนลำดับ
นับช่วงติดกันไม่ว่างที่ผลรวม Y หารด้วย 3 เหลือ 1
## World 22 • เรียงและค้นหา
- sort rank binary search lower bound frequency programming problem weighted sum longest streak count
- โจทย์ เรียงลำดับหาความถี่ แข่งขันเขียนโปรแกรม
- sort rank binary search lower bound frequency site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1084/ • ถามอันดับหรือช่วงทั้งหมดแทนการจับคู่ผู้สมัคร
- Sorting Patterns for Competitive Programming | Neel Mishra (https://neelmishra.github.io/blog/dsa/arrays/sorting-techniques/patterns.html)
- Spr (https://www.cs.princeton.edu/courses/archive/spring26/cos226/precepts/advanced-precept5.pdf#page=5)
- Problem Set 2 (https://web.stanford.edu/class/archive/cs/cs161/cs161.1178/homework/homework-2-solutions.pdf#page=8)
- โจทย์เขียนโค้ดและแบบฝึกหัด - Python, C++, C# (https://www.codeutility.io/th/challenges?page=1)

- z22p01 อันดับร่วม — การแข่งขันให้อันดับดีกว่ากับค่าน้อยและยอมให้อันดับร่วม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X เมื่อเรียงข้อมูลทั้งหมดจากน้อยไปมาก ค่าเท่ากันใช้อันดับแรก เริ่มที่ 1
แบ่งของแต่ละถาดที่มี Y ชิ้นเป็นชุดละ 5 ชิ้น รวมของที่จัดไม่ครบชุดกี่ชิ้น
- z22p02 แถวเข้าเรียน — ผู้จัดต้องเทียบค่าเก่ากับค่าใหม่ ณ ช่องเดิมหลังจัดแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างสัมบูรณ์ระหว่าง X กับค่าที่ตำแหน่ง i หลังเรียงทั้งชุดจากน้อยไปมาก
ทุกตำแหน่งฝาก Y หน่วยและอีก 1 หน่วยเมื่อ Y เป็นบวก รวมฝากเท่าไร
- z22p03 ใบสมัคร — ทุนแต่ละรอบกำหนดช่วงคะแนนใหม่ ผู้สมัครทุกคนมีสิทธิ์ทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในข้อมูลทั้งหมดที่อยู่ในช่วง i ถึง 2i รวมขอบ
รวม Y ครึ่งหลัง ถ้า n คี่ไม่เอาตัวกลาง
- z22p04 สนามประลอง — ผู้ตัดสินให้คะแนนสูงอยู่หน้า ถ้าเสมอใช้เวลามาถึงตัดสิน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X หากเรียงจากมากไปน้อย เมื่อเท่ากันให้ผู้มาก่อนอยู่ก่อน เริ่มที่ 1
หาผลต่างสัมบูรณ์ของผลรวม Y ตำแหน่งคี่กับตำแหน่งคู่
- z22p05 ชั้นหนังสือ — บรรณารักษ์หาหนังสือที่หนาใกล้กันเพื่อใช้ชั้นเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเล่มที่มีความหนาต่างจาก X ไม่เกิน 1 ในชั้นทั้งหมด รวมเล่มที่ i
นับจำนวนครั้งที่ความคู่คี่ของ Y เปลี่ยนจากช่องที่แล้ว
- z22p06 ลำดับเสมอ — ผู้ตัดสินให้คะแนนสูงอยู่หน้า ถ้าเสมอใช้เวลามาถึงตัดสิน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X หากเรียงจากมากไปน้อย เมื่อเท่ากันให้ผู้มาก่อนอยู่ก่อน เริ่มที่ 1
หลังรับแต้ม Y ที่เป็นคี่ ต้องข้ามหนึ่งช่องถัดไป เริ่มรับจากช่องแรก รวมได้เท่าไร
- z22p07 มุมอ่าน — บรรณารักษ์หาหนังสือที่หนาใกล้กันเพื่อใช้ชั้นเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเล่มที่มีความหนาต่างจาก X ไม่เกิน 1 ในชั้นทั้งหมด รวมเล่มที่ i
รวมผลคูณของ Y แต่ละตัวกับเลขตำแหน่งของมัน
- z22p08 ตารางคะแนน — การแข่งขันให้อันดับดีกว่ากับค่าน้อยและยอมให้อันดับร่วม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X เมื่อเรียงข้อมูลทั้งหมดจากน้อยไปมาก ค่าเท่ากันใช้อันดับแรก เริ่มที่ 1
รวมระยะต่างสัมบูรณ์ของ Y ที่ติดกันเป็นวง รวมจากตัวท้ายกลับตัวแรกด้วย
- z22p09 แถวถ่ายรูป — ผู้จัดต้องเทียบค่าเก่ากับค่าใหม่ ณ ช่องเดิมหลังจัดแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างสัมบูรณ์ระหว่าง X กับค่าที่ตำแหน่ง i หลังเรียงทั้งชุดจากน้อยไปมาก
มีกี่ตำแหน่งที่ Y เท่ากับค่าแรก รวมช่องแรกด้วย
- z22p10 จุดลงทะเบียน — ทุนแต่ละรอบกำหนดช่วงคะแนนใหม่ ผู้สมัครทุกคนมีสิทธิ์ทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในข้อมูลทั้งหมดที่อยู่ในช่วง i ถึง 2i รวมขอบ
รวมความยาวของทุกช่วงติดกันยาว 2 หรือ 3 ช่องที่ทุกค่า Y เป็นบวก
- z22p11 บัตรแข่ง — ผู้ตัดสินให้คะแนนสูงอยู่หน้า ถ้าเสมอใช้เวลามาถึงตัดสิน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X หากเรียงจากมากไปน้อย เมื่อเท่ากันให้ผู้มาก่อนอยู่ก่อน เริ่มที่ 1
หาตำแหน่งแรกที่ Y สูงกว่าค่าเฉลี่ยของทุกช่องก่อนหน้า เริ่มที่สอง ถ้าไม่มีให้ 0
- z22p12 ห้องเก็บเอกสาร — บรรณารักษ์หาหนังสือที่หนาใกล้กันเพื่อใช้ชั้นเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเล่มที่มีความหนาต่างจาก X ไม่เกิน 1 ในชั้นทั้งหมด รวมเล่มที่ i
นับยอดเขาภายในที่ Y สูงกว่าเพื่อนบ้านทั้งสองอย่างเคร่งครัด
- z22p13 นักวิ่ง — การแข่งขันให้อันดับดีกว่ากับค่าน้อยและยอมให้อันดับร่วม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X เมื่อเรียงข้อมูลทั้งหมดจากน้อยไปมาก ค่าเท่ากันใช้อันดับแรก เริ่มที่ 1
นับช่วงติดกันไม่ว่างที่ยาวไม่เกิน 4 และผลรวม Y เป็นเลขคี่
- z22p14 วันตรวจแถว — ผู้จัดต้องเทียบค่าเก่ากับค่าใหม่ ณ ช่องเดิมหลังจัดแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะต่างสัมบูรณ์ระหว่าง X กับค่าที่ตำแหน่ง i หลังเรียงทั้งชุดจากน้อยไปมาก
นับช่วงติดกันไม่ว่างที่ผลรวม Y หารด้วย 3 เหลือ 1
- z22p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • รอบคัดเลือก — ทุนแต่ละรอบกำหนดช่วงคะแนนใหม่ ผู้สมัครทุกคนมีสิทธิ์ทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในข้อมูลทั้งหมดที่อยู่ในช่วง i ถึง 2i รวมขอบ
นับตำแหน่งที่ Y มากกว่าทุกค่าก่อนหน้าโดยเคร่งครัด นับตำแหน่งแรกเสมอ
- z22p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • อันดับลีก — ผู้ตัดสินให้คะแนนสูงอยู่หน้า ถ้าเสมอใช้เวลามาถึงตัดสิน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นอันดับของ X หากเรียงจากมากไปน้อย เมื่อเท่ากันให้ผู้มาก่อนอยู่ก่อน เริ่มที่ 1
ถ้าละทิ้ง Y สองช่องติดกันหนึ่งครั้ง จะเหลือผลรวมมากสุดเท่าไร ถ้า n เท่ากับ 1 ให้ 0
- z22p17 หนังสือใกล้ขนาด — บรรณารักษ์หาหนังสือที่หนาใกล้กันเพื่อใช้ชั้นเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนเล่มที่มีความหนาต่างจาก X ไม่เกิน 1 ในชั้นทั้งหมด รวมเล่มที่ i
นับชุดตำแหน่ง a น้อยกว่า b น้อยกว่า c ที่ Y ทั้งสามรวมกันหาร 3 ลงตัว
- z22p18 ทุนเรียน — ทุนแต่ละรอบกำหนดช่วงคะแนนใหม่ ผู้สมัครทุกคนมีสิทธิ์ทุกรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนค่าในข้อมูลทั้งหมดที่อยู่ในช่วง i ถึง 2i รวมขอบ
จำนวนคู่ต่างตำแหน่งที่มี Y เท่ากันและอยู่ห่างกันอย่างน้อย 2 นับแต่ละคู่ครั้งเดียว
## World 23 • การเรียกซ้ำ
- recursion fibonacci digit squares divide conquer programming problem weighted sum longest streak count
- โจทย์ เรียกซ้ำฟีโบนักชี แข่งขันเขียนโปรแกรม
- recursion fibonacci digit squares divide conquer site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://atcoder.jp/contests/abc233/tasks/abc233_e?lang=en • ใช้การเรียกซ้ำที่ขนาดเล็กและกรณีฐานต่างกัน
- Fibonacci Numbers (Brute Force) (https://cusack.hope.edu/DAIADS/Content/Algorithms/Brute%20Force/Fibonacci%20Numbers.html?path=Problems%2FOther%2FFibonacci)
- First Course in Algorithms through Puzzles (https://www.jaist.ac.jp/~uehara/course/2018/myanmar/subtext.pdf#page=54)
- Haskell MOOC (https://www.haskellmooc.cses.fi/part1)
- 10 - Dynamic programming algorithms (https://comp-think.github.io/book/10.pdf#page=5)

- z23p01 บันไดหอคอย — ผู้เล่นเลือกก้าวสั้นหรือยาวได้ทุกครั้งและต้องลงพอดีขั้นสุดท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเดินขึ้น X ขั้น ก้าวครั้งละ 1 หรือ 2 ลำดับต่างถือว่าคนละวิธี
ริบบิ้นแต่ละเส้นยาว Y ซม. ตัดเป็นชิ้นละ 3 ซม. ห้ามต่อเศษ รวมได้กี่ชิ้น
- z23p02 รหัสย่อ — เครื่องสร้างรหัสแปลงเลขแต่ละหลักแยกกันก่อนรวมแต้ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมกำลังสองของเลขโดดฐานสิบของ X
หายอดที่ยังขาดถ้าต้องเติม Y ทุกช่องให้ถึงค่ามากสุดของชุด
- z23p03 กองพัสดุ — รถส่งลังจากหมายเลขน้อยไปมาก ต้องรู้ยอดของเลขคี่ที่ยังไม่ผ่าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมของค่าตั้งแต่ตำแหน่ง i ถึง n ที่เป็นคี่
รวม Y ที่เท่ากับค่าช่องก่อนหน้า นับตั้งแต่ช่องที่สอง
- z23p04 รหัสไฟ — แผงไฟใช้หลอดหนึ่งดวงต่อหนึ่งบิตที่เปิดอยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนบิต 1 ในเลขฐานสองของ X
รวม Y ครึ่งหลัง ถ้า n คี่ไม่เอาตัวกลาง
- z23p05 พับกระดาษ — เครื่องตัดแบ่งกระดาษใกล้กึ่งกลางที่สุดจนทุกชิ้นพอดีซอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนชิ้นสุดท้ายเมื่อแบ่งชิ้นยาว X เป็นสองส่วนต่างกันไม่เกิน 1 หน่วยซ้ำไปจนทุกชิ้นยาวไม่เกิน 3 หน่วย
รวม Y โดยตำแหน่งคู่คูณ 3 และตำแหน่งคี่คูณ 2
- z23p06 แผงบิต — แผงไฟใช้หลอดหนึ่งดวงต่อหนึ่งบิตที่เปิดอยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนบิต 1 ในเลขฐานสองของ X
มีกี่ตำแหน่งที่ Y เท่ากับค่าแรก รวมช่องแรกด้วย
- z23p07 กระดาษงานศิลป์ — เครื่องตัดแบ่งกระดาษใกล้กึ่งกลางที่สุดจนทุกชิ้นพอดีซอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนชิ้นสุดท้ายเมื่อแบ่งชิ้นยาว X เป็นสองส่วนต่างกันไม่เกิน 1 หน่วยซ้ำไปจนทุกชิ้นยาวไม่เกิน 3 หน่วย
กลุ่มขนาด Y คนใช้รถกลุ่มละกี่คันรวมกัน เมื่อรถจุ 4 คน ห้ามรวมกลุ่ม กลุ่มว่างไม่ใช้รถ
- z23p08 ทางขึ้นดอย — ผู้เล่นเลือกก้าวสั้นหรือยาวได้ทุกครั้งและต้องลงพอดีขั้นสุดท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเดินขึ้น X ขั้น ก้าวครั้งละ 1 หรือ 2 ลำดับต่างถือว่าคนละวิธี
รวม Y ทุกตัวแล้วบวกค่าผ่านทางเท่ากับผลต่างสัมบูรณ์ระหว่างตัวแรกและตัวท้าย
- z23p09 บัตรปริศนา — เครื่องสร้างรหัสแปลงเลขแต่ละหลักแยกกันก่อนรวมแต้ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมกำลังสองของเลขโดดฐานสิบของ X
รวมขนาดการเพิ่มของสถิติสูงสุดหลังช่องแรก
- z23p10 ตู้ของขวัญ — รถส่งลังจากหมายเลขน้อยไปมาก ต้องรู้ยอดของเลขคี่ที่ยังไม่ผ่าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมของค่าตั้งแต่ตำแหน่ง i ถึง n ที่เป็นคี่
แต่ละสถานีมีน้ำ Y ลิตร ต้องเติมรวมกี่ลิตรให้ทุกสถานีมีอย่างน้อย 6 ลิตร ห้ามถ่ายน้ำข้ามสถานี
- z23p11 โคมดิจิทัล — แผงไฟใช้หลอดหนึ่งดวงต่อหนึ่งบิตที่เปิดอยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนบิต 1 ในเลขฐานสองของ X
อ่างจุ 10 เริ่มว่าง เติม Y แล้วปล่อยน้ำทิ้ง 2 หน่วยหรือเท่าที่มีทุกรอบ หายอดน้ำล้นรวมก่อนปล่อย
- z23p12 แถบผ้า — เครื่องตัดแบ่งกระดาษใกล้กึ่งกลางที่สุดจนทุกชิ้นพอดีซอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนชิ้นสุดท้ายเมื่อแบ่งชิ้นยาว X เป็นสองส่วนต่างกันไม่เกิน 1 หน่วยซ้ำไปจนทุกชิ้นยาวไม่เกิน 3 หน่วย
หาความยาวช่วง Y ติดกันยาวสุดที่คู่คี่สลับกัน ตัวเดียวได้ 1
- z23p13 เกมก้าวกระโดด — ผู้เล่นเลือกก้าวสั้นหรือยาวได้ทุกครั้งและต้องลงพอดีขั้นสุดท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนวิธีเดินขึ้น X ขั้น ก้าวครั้งละ 1 หรือ 2 ลำดับต่างถือว่าคนละวิธี
ถ้าละทิ้ง Y สองช่องติดกันหนึ่งครั้ง จะเหลือผลรวมมากสุดเท่าไร ถ้า n เท่ากับ 1 ให้ 0
- z23p14 ตู้รหัส — เครื่องสร้างรหัสแปลงเลขแต่ละหลักแยกกันก่อนรวมแต้ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมกำลังสองของเลขโดดฐานสิบของ X
เลือก Y กี่ช่องก็ได้ที่ไม่มีสองช่องติดกันบนเส้นตรง หายอดมากสุด
- z23p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • เส้นทางกลับ — รถส่งลังจากหมายเลขน้อยไปมาก ต้องรู้ยอดของเลขคี่ที่ยังไม่ผ่าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมของค่าตั้งแต่ตำแหน่ง i ถึง n ที่เป็นคี่
หลังรับแต้ม Y ที่เป็นคี่ ต้องข้ามหนึ่งช่องถัดไป เริ่มรับจากช่องแรก รวมได้เท่าไร
- z23p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ไฟฉุกเฉิน — แผงไฟใช้หลอดหนึ่งดวงต่อหนึ่งบิตที่เปิดอยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนบิต 1 ในเลขฐานสองของ X
นับจุดตัดระหว่างสองช่องที่ยอด Y ฝั่งซ้ายไม่น้อยกว่าฝั่งขวา ต้องมีทั้งสองฝั่ง
- z23p17 ชิ้นงานย่อย — เครื่องตัดแบ่งกระดาษใกล้กึ่งกลางที่สุดจนทุกชิ้นพอดีซอง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนชิ้นสุดท้ายเมื่อแบ่งชิ้นยาว X เป็นสองส่วนต่างกันไม่เกิน 1 หน่วยซ้ำไปจนทุกชิ้นยาวไม่เกิน 3 หน่วย
แบ่ง Y ตามลำดับใส่ลังติดกัน ลังหนึ่งเก็บได้ไม่เกิน 3 ช่องและรวมกันไม่เกิน 10 ห้ามแยกช่อง ช่องที่เกิน 10 อยู่เดี่ยวได้ ใช้ลังน้อยสุดกี่ลัง
- z23p18 ลังเลขคี่ — รถส่งลังจากหมายเลขน้อยไปมาก ต้องรู้ยอดของเลขคี่ที่ยังไม่ผ่าน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมของค่าตั้งแต่ตำแหน่ง i ถึง n ที่เป็นคี่
หาช่วงติดกันยาวที่สุดที่ผลรวม Y ไม่เกิน 12 ถ้าไม่มีตอบ 0
## World 24 • ลองครบทุกทาง
- brute force pairs subset sum closest prefix programming problem weighted sum longest streak count
- โจทย์ ไล่คู่ผลรวมใกล้สุด แข่งขันเขียนโปรแกรม
- brute force pairs subset sum closest prefix site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1623/ • ลองช่วงหรือชุดย่อยจำกัดหกตัวแทนการแบ่งสองกลุ่ม
- Combinatorial algorithms for subset sum problems (https://d-nb.info/1089007094/34#page=13)
- A Fast Approximation Algorithm (https://web.stevens.edu/algebraic/Files/SubsetSum/przydatek99fast.pdf#page=1)
- Combinatorial algorithms for subset sum problems (https://d-nb.info/1089007094/34#page=40)
- Closest Subsequence Sum | Leetcode 1755 | Meet In The Middle | MITM | Concepts & Questions - 3 | MIK - YouTube (https://www.youtube.com/watch?v=N5Tnm9v-wuk)

- z24p01 คู่เป้าหมาย — ผู้เล่นเปิดการ์ดทีละใบแล้วหาคู่ที่ได้แต้มรวมสี่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ใน i ค่าแรกที่บวกกันได้ 4
จอแสดงได้เพียงหลักหน่วย รวมเลขที่แสดงจาก Y ทุกตำแหน่ง
- z24p02 เตาอบ — เตาอบเก็บความร้อนจากรอบล่าสุดย้อนกลับได้หลายรอบติดกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นส่วนต่างสัมบูรณ์น้อยสุดจาก 10 ของผลรวมช่วงติดกันที่ไม่ว่างและจบที่ i
นับค่า Y ที่ไม่น้อยกว่าค่าเฉลี่ยจริงของ Y ทั้งชุด
- z24p03 กระเป๋าเดินป่า — นักเดินป่ามองเห็นเสบียงย้อนหลังได้หกจุด กระเป๋ารับน้ำหนักได้ห้าหน่วย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดสูงสุดไม่เกิน 5 จากการเลือกบางตำแหน่งในหกตัวล่าสุดถึง i ถ้ามีไม่ครบใช้เท่าที่มี เลือกว่างได้
รวมผลคูณของ Y แต่ละตัวกับลำดับที่นับย้อนจากท้าย เริ่มท้ายสุดที่ 1
- z24p04 บูธจับคู่ — ผู้เล่นเลือกของสองชิ้นให้ใช้คูปองสิบบาทได้คุ้มที่สุดโดยไม่จ่ายเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลบวกมากที่สุดไม่เกิน 10 จากสองตำแหน่งต่างกันใน i ค่าแรก ไม่มีคู่ให้ 0
รับ Y เฉพาะรอบที่ 1, 4, 7 และถัดไปทีละ 3 รวมได้เท่าไร
- z24p05 โรงหล่อ — ช่างหาขนาดแผ่นจัตุรัสที่ต้องเพิ่มหรือลดเนื้อวัสดุน้อยที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าต่ำสุดของระยะจาก X ถึงกำลังสองของจำนวนเต็มที่ไม่ติดลบ
รายงานค่า Y ตรงกลาง ถ้าความยาวคู่ให้บวกสองช่องกลาง
- z24p06 ของฝาก — ผู้เล่นเลือกของสองชิ้นให้ใช้คูปองสิบบาทได้คุ้มที่สุดโดยไม่จ่ายเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลบวกมากที่สุดไม่เกิน 10 จากสองตำแหน่งต่างกันใน i ค่าแรก ไม่มีคู่ให้ 0
ทุกครั้งที่ Y เป็นบวกหลังศูนย์ให้รับค่าเต็ม ถ้าช่องแรกเป็นบวกให้รับด้วย รวมรับเท่าไร
- z24p07 แผ่นสี่เหลี่ยม — ช่างหาขนาดแผ่นจัตุรัสที่ต้องเพิ่มหรือลดเนื้อวัสดุน้อยที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าต่ำสุดของระยะจาก X ถึงกำลังสองของจำนวนเต็มที่ไม่ติดลบ
ตำแหน่งแรกที่ Y ต่ำกว่าเลขตำแหน่งของตัวเอง หากไม่มีตอบ 0
- z24p08 เกมจับคู่ — ผู้เล่นเปิดการ์ดทีละใบแล้วหาคู่ที่ได้แต้มรวมสี่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ใน i ค่าแรกที่บวกกันได้ 4
นับจำนวน Y ที่เท่ากับค่าเฉลี่ยจริงของทั้งชุด
- z24p09 เครื่องผสม — เตาอบเก็บความร้อนจากรอบล่าสุดย้อนกลับได้หลายรอบติดกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นส่วนต่างสัมบูรณ์น้อยสุดจาก 10 ของผลรวมช่วงติดกันที่ไม่ว่างและจบที่ i
นับจำนวนกลุ่มติดกันของ Y ที่เป็นบวก แต่ละกลุ่มคั่นด้วยศูนย์
- z24p10 ชุดเสบียง — นักเดินป่ามองเห็นเสบียงย้อนหลังได้หกจุด กระเป๋ารับน้ำหนักได้ห้าหน่วย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดสูงสุดไม่เกิน 5 จากการเลือกบางตำแหน่งในหกตัวล่าสุดถึง i ถ้ามีไม่ครบใช้เท่าที่มี เลือกว่างได้
นับตำแหน่งที่ Y เท่ากับช่องสะท้อนด้านตรงข้าม นับหนึ่งครั้งต่อคู่ ไม่รวมช่องกลางเดี่ยว
- z24p11 ตั๋วของรางวัล — ผู้เล่นเลือกของสองชิ้นให้ใช้คูปองสิบบาทได้คุ้มที่สุดโดยไม่จ่ายเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลบวกมากที่สุดไม่เกิน 10 จากสองตำแหน่งต่างกันใน i ค่าแรก ไม่มีคู่ให้ 0
หาแต้มสูงสุดของช่วงติดกันเมื่อแต่ละช่องให้ Y ลบ 2 เลือกช่วงว่างได้
- z24p12 ลานทดลอง — ช่างหาขนาดแผ่นจัตุรัสที่ต้องเพิ่มหรือลดเนื้อวัสดุน้อยที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าต่ำสุดของระยะจาก X ถึงกำลังสองของจำนวนเต็มที่ไม่ติดลบ
นับตำแหน่งที่ Y เป็นศูนย์และมีค่าบวกอยู่ก่อนและหลังอย่างน้อยด้านละหนึ่งค่า
- z24p13 ตลาดนัด — ผู้เล่นเปิดการ์ดทีละใบแล้วหาคู่ที่ได้แต้มรวมสี่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคู่ตำแหน่ง a น้อยกว่า b ใน i ค่าแรกที่บวกกันได้ 4
นับช่วง Y ติดกันที่ไม่ว่างและไม่มีค่าซ้ำในช่วง
- z24p14 กล่องสิบนิ้ว — เตาอบเก็บความร้อนจากรอบล่าสุดย้อนกลับได้หลายรอบติดกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นส่วนต่างสัมบูรณ์น้อยสุดจาก 10 ของผลรวมช่วงติดกันที่ไม่ว่างและจบที่ i
หาระยะดัชนีมากสุดระหว่าง Y ที่เท่ากัน ถ้าไม่มีคู่ให้ 0
- z24p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กล่องพกพา — นักเดินป่ามองเห็นเสบียงย้อนหลังได้หกจุด กระเป๋ารับน้ำหนักได้ห้าหน่วย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดสูงสุดไม่เกิน 5 จากการเลือกบางตำแหน่งในหกตัวล่าสุดถึง i ถ้ามีไม่ครบใช้เท่าที่มี เลือกว่างได้
รวม Y ทุกตัวโดยคูณระยะถึงขอบที่ใกล้กว่าบวกหนึ่ง ระยะนับจำนวนช่องที่เดินจากตัวนั้นไปตัวแรกหรือตัวท้าย
- z24p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ตะกร้าจำกัดราคา — ผู้เล่นเลือกของสองชิ้นให้ใช้คูปองสิบบาทได้คุ้มที่สุดโดยไม่จ่ายเพิ่ม
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลบวกมากที่สุดไม่เกิน 10 จากสองตำแหน่งต่างกันใน i ค่าแรก ไม่มีคู่ให้ 0
เริ่มอ่านด้วยเครื่องหมายบวก สลับบวกกับลบทุกช่อง หาขนาดค่าสะสมมากสุดระหว่างอ่าน Y
- z24p17 จัตุรัส — ช่างหาขนาดแผ่นจัตุรัสที่ต้องเพิ่มหรือลดเนื้อวัสดุน้อยที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าต่ำสุดของระยะจาก X ถึงกำลังสองของจำนวนเต็มที่ไม่ติดลบ
จำนวนคู่ต่างตำแหน่งที่มี Y เท่ากันและอยู่ห่างกันอย่างน้อย 2 นับแต่ละคู่ครั้งเดียว
- z24p18 แคมป์สุดท้าย — นักเดินป่ามองเห็นเสบียงย้อนหลังได้หกจุด กระเป๋ารับน้ำหนักได้ห้าหน่วย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดสูงสุดไม่เกิน 5 จากการเลือกบางตำแหน่งในหกตัวล่าสุดถึง i ถ้ามีไม่ครบใช้เท่าที่มี เลือกว่างได้
นับช่วงไม่ว่างที่ติดกันและมีจำนวน Y คู่เท่ากับจำนวน Y คี่
## World 25 • vector และ pair
- vector pair sort original indices stable programming problem weighted sum longest streak count
- โจทย์ จัดอันดับดัชนี แข่งขันเขียนโปรแกรม
- vector pair sort original indices stable site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1084/ • รักษาอันดับเดิมและการเสมอกันแทนการจับคู่
- About Sorting with indexes | Life Hack - Codeforces (https://codeforces.com/blog/entry/117671)
- Usage of std::sort() function in C++ STL - Codeforces (https://codeforces.com/blog/entry/122721?locale=en)
- 3. ขั้นตอนการสมัครและการฝึกเขียนโปรแกรม (https://www.posn.or.th/wp-content/uploads/2025/12/prakad74-TOI-Zero-%E0%B8%9B%E0%B8%B5-2569.pdf#page=2)
- โจทย์เขียนโค้ดและแบบฝึกหัด - Python, C++, C# (https://www.codeutility.io/th/challenges?page=1)

- z25p01 ป้ายชื่อ — ป้ายเดิมติดไปกับของแต่ละชิ้นแม้ย้ายตำแหน่งหลังเรียง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งเดิมของตัวที่ i หลังเรียงจากน้อยไปมาก หากเสมอให้ตำแหน่งเดิมน้อยมาก่อน
นับช่องที่เลขตำแหน่งกับ Y เป็นคู่ทั้งคู่หรือคี่ทั้งคู่
- z25p02 เครื่องกรอง — ตัวกรองเก็บเฉพาะเลขคี่และจำได้เพียงสองค่าล่าสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสองค่าคี่ล่าสุดใน i ค่าแรก ถ้ามีไม่ครบใช้เท่าที่มี
รวมระยะต่างสัมบูรณ์ระหว่าง Y ทุกตำแหน่งกับ Y ตัวท้าย
- z25p03 ป้ายย้อนหลัง — เครื่องอ่านรหัสต้องชี้กลับไปที่บันทึกต้นฉบับเสมอแม้รหัสจะซ้ำหลายครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งแรกที่มีค่าเท่า X ในข้อมูลทั้งหมด เริ่มที่ 1
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ที่อยู่ติดกัน ถ้าไม่มีคู่ให้ 0
- z25p04 บัตรผ่าน — ผู้จัดบันทึกรหัสผู้ผ่านประตูซ้ำได้หลายครั้งต่อคน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรหัสต่างกันใน i ใบแรก
รวม Y ที่เท่ากับค่าช่องก่อนหน้า นับตั้งแต่ช่องที่สอง
- z25p05 เข็มทิศ — นักสำรวจเดินไปยังจุดถัดไปตามแนวแกนและรีเซ็ตมิเตอร์ทุกครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะทางรวมตามแนวแกนจากจุด (X,i) ไปยังจุดก่อนหน้า สำหรับจุดแรกใช้จุดเริ่ม (0,0) คิดเฉพาะก้าวล่าสุด
หาผลต่างสัมบูรณ์ของผลรวม Y ตำแหน่งคี่กับตำแหน่งคู่
- z25p06 หอรหัส — ผู้จัดบันทึกรหัสผู้ผ่านประตูซ้ำได้หลายครั้งต่อคน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรหัสต่างกันใน i ใบแรก
รวมผลต่างสัมบูรณ์ของ Y แต่ละช่องกับสองช่องก่อนหน้า เริ่มที่ช่อง 3
- z25p07 พิกัดพัสดุ — นักสำรวจเดินไปยังจุดถัดไปตามแนวแกนและรีเซ็ตมิเตอร์ทุกครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะทางรวมตามแนวแกนจากจุด (X,i) ไปยังจุดก่อนหน้า สำหรับจุดแรกใช้จุดเริ่ม (0,0) คิดเฉพาะก้าวล่าสุด
นับครั้งที่ Y ลดลงจากตำแหน่งก่อนหน้า ไม่พิจารณาตำแหน่งแรก
- z25p08 รายชื่อแข่ง — ป้ายเดิมติดไปกับของแต่ละชิ้นแม้ย้ายตำแหน่งหลังเรียง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งเดิมของตัวที่ i หลังเรียงจากน้อยไปมาก หากเสมอให้ตำแหน่งเดิมน้อยมาก่อน
เริ่มมีเครดิต 0 แต่ละรอบรับ Y หน่วยแล้วต้องจ่าย 3 หน่วย หากขาดให้ซื้อเพิ่มพอดี เหลือเก็บได้ หายอดซื้อเพิ่มรวม
- z25p09 โหลตัวเลข — ตัวกรองเก็บเฉพาะเลขคี่และจำได้เพียงสองค่าล่าสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสองค่าคี่ล่าสุดใน i ค่าแรก ถ้ามีไม่ครบใช้เท่าที่มี
รวม Y โดยตำแหน่ง i คูณผลรวม 1 ถึง i ก่อนบวก
- z25p10 บัตรแขก — เครื่องอ่านรหัสต้องชี้กลับไปที่บันทึกต้นฉบับเสมอแม้รหัสจะซ้ำหลายครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งแรกที่มีค่าเท่า X ในข้อมูลทั้งหมด เริ่มที่ 1
หาความยาวมากสุดของช่วงติดกันที่ Y ต่างจากช่องก่อนหน้าในช่วงไม่เกิน 1
- z25p11 ทะเบียนสะสม — ผู้จัดบันทึกรหัสผู้ผ่านประตูซ้ำได้หลายครั้งต่อคน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรหัสต่างกันใน i ใบแรก
นำ Y มาสะสม เมื่อถึง 6 ให้เริ่มจาก 0 ในรอบถัดไป ทิ้งส่วนเกิน รายงานจำนวนรอบที่ได้รีเซ็ต
- z25p12 รถหน่วยกู้ภัย — นักสำรวจเดินไปยังจุดถัดไปตามแนวแกนและรีเซ็ตมิเตอร์ทุกครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะทางรวมตามแนวแกนจากจุด (X,i) ไปยังจุดก่อนหน้า สำหรับจุดแรกใช้จุดเริ่ม (0,0) คิดเฉพาะก้าวล่าสุด
ถ้าละทิ้ง Y สองช่องติดกันหนึ่งครั้ง จะเหลือผลรวมมากสุดเท่าไร ถ้า n เท่ากับ 1 ให้ 0
- z25p13 บัตรประจำตัว — ป้ายเดิมติดไปกับของแต่ละชิ้นแม้ย้ายตำแหน่งหลังเรียง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งเดิมของตัวที่ i หลังเรียงจากน้อยไปมาก หากเสมอให้ตำแหน่งเดิมน้อยมาก่อน
หาช่วงติดกันยาวที่สุดที่ผลรวม Y ไม่เกิน 12 ถ้าไม่มีตอบ 0
- z25p14 ใบเสี่ยงทาย — ตัวกรองเก็บเฉพาะเลขคี่และจำได้เพียงสองค่าล่าสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสองค่าคี่ล่าสุดใน i ค่าแรก ถ้ามีไม่ครบใช้เท่าที่มี
นับช่วงไม่ว่างที่ติดกันและมีจำนวน Y คู่เท่ากับจำนวน Y คี่
- z25p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ทะเบียนผู้มาเยือน — เครื่องอ่านรหัสต้องชี้กลับไปที่บันทึกต้นฉบับเสมอแม้รหัสจะซ้ำหลายครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งแรกที่มีค่าเท่า X ในข้อมูลทั้งหมด เริ่มที่ 1
นับจำนวน Y ที่เท่ากับค่าเฉลี่ยจริงของทั้งชุด
- z25p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • บูธแสตมป์ — ผู้จัดบันทึกรหัสผู้ผ่านประตูซ้ำได้หลายครั้งต่อคน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนรหัสต่างกันใน i ใบแรก
หาตำแหน่งแรกที่ Y สูงกว่าค่าเฉลี่ยของทุกช่องก่อนหน้า เริ่มที่สอง ถ้าไม่มีให้ 0
- z25p17 หุ่นส่งของ — นักสำรวจเดินไปยังจุดถัดไปตามแนวแกนและรีเซ็ตมิเตอร์ทุกครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะทางรวมตามแนวแกนจากจุด (X,i) ไปยังจุดก่อนหน้า สำหรับจุดแรกใช้จุดเริ่ม (0,0) คิดเฉพาะก้าวล่าสุด
นับคู่ตำแหน่งต่างกันที่ Y รวมกันหาร 5 ลงตัว ไม่สนลำดับ
- z25p18 รหัสต้นทาง — เครื่องอ่านรหัสต้องชี้กลับไปที่บันทึกต้นฉบับเสมอแม้รหัสจะซ้ำหลายครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นตำแหน่งแรกที่มีค่าเท่า X ในข้อมูลทั้งหมด เริ่มที่ 1
นับช่วงติดกันไม่ว่างที่ยาวไม่เกิน 4 และผลรวม Y เป็นเลขคี่
## World 26 • linked list และ list
- linked list insert delete cursor simulate programming problem weighted sum longest streak count
- โจทย์ ลิสต์แทรกลบ แข่งขันเขียนโปรแกรม
- linked list insert delete cursor simulate site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/2162/ • แทรกตามกฎและรายงานค่าสถิติ ไม่มีลำดับการคัดออกแบบวงกลม
- โจทย์ - Thailand Competitive Programming Wiki (https://thai-cp.github.io/problems/)
- Section 2 — Linked List Problems (https://www2.seas.gwu.edu/~gparmer/courses/ll-probs.pdf#page=10)
- Linked list (https://en.wikipedia.org/wiki/Linked_list)
- EP06: โครงสร้างข้อมูลพื้นฐาน: ลิสต์และทูเพิล - นทีอิเล็กทรอนิกส์คอมพิวเตอร์ (https://nathee.lic.ac.th/ep06-basic-data-structures-lists-and-tuples/)

- z26p01 ขบวนรถไฟ — นายสถานีต่อตู้ได้สองด้านและให้น้ำหนักตู้ท้ายมากกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหน้าสุดบวกสองเท่าค่าท้ายสุด เริ่มว่าง เลขคี่เติมหน้า คู่เติมท้าย วัดหลังใส่ตัวที่ i หากมีตัวเดียวใช้ทั้งสองบทบาท
แต่ละตำแหน่งได้ส่วนลดเท่ากับครึ่งของ Y ปัดลง รวมยอดหลังลดทั้งหมด
- z26p02 โต๊ะรับบัตร — คนแจกบัตรหยิบจากหน้าสุดเสมอและวางบัตรใหม่ท้ายแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมบัตรหลังคำสั่ง i เริ่มว่าง ถ้า X เป็น 1 ลบบัตรหน้าเมื่อมี มิฉะนั้นเพิ่มบัตรค่า X ท้ายแถว
หาเลขตำแหน่งสุดท้ายที่ Y ไม่เกิน 3 ไม่มีให้ 0
- z26p03 ชั้นแทรกกลาง — ชั้นแสดงของรับชิ้นใหม่ตรงกลางแล้วเลือกชิ้นโชว์ตามจำนวนของบนชั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าในช่องที่ 1 บวกส่วนจำนวนเต็มของ i หาร 3 (นับช่องจาก 1) หลังแทรก X ให้มีสมาชิกก่อนหน้าเท่ากับจำนวนเดิมหาร 2 ตัดเศษ เริ่มว่าง
รายงานขนาดผลต่างระหว่าง Y ตัวแรกและตัวท้าย
- z26p04 ตู้รถราง — ชานชาลารองรับได้สามตู้ เมื่อตู้ใหม่มาถึงให้ปล่อยตู้หน้าออกถ้าจำเป็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขตู้หน้าสุดหลังรอบ i เริ่มว่าง ต่อ X ที่ท้าย ถ้ามีเกินสามตู้ให้ปลดตู้หน้าออกหนึ่งตู้
กลุ่มขนาด Y คนใช้รถกลุ่มละกี่คันรวมกัน เมื่อรถจุ 4 คน ห้ามรวมกลุ่ม กลุ่มว่างไม่ใช้รถ
- z26p05 แผ่นเสียง — ดีเจสลับสถานะของแผ่นตามรหัสที่เรียกในแต่ละรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนแผ่นหลังรอบ i เริ่มว่าง รหัสที่มีอยู่ให้หยิบออก ถ้ายังไม่มีให้ใส่ท้าย
แต่ละคู่ตำแหน่งติดกันให้แต้มเท่ากับ Y ที่น้อยกว่า รวมแต้มทุกคู่
- z26p06 สถานีสามตู้ — ชานชาลารองรับได้สามตู้ เมื่อตู้ใหม่มาถึงให้ปล่อยตู้หน้าออกถ้าจำเป็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขตู้หน้าสุดหลังรอบ i เริ่มว่าง ต่อ X ที่ท้าย ถ้ามีเกินสามตู้ให้ปลดตู้หน้าออกหนึ่งตู้
รวม Y ทุกตัวโดยคูณระยะถึงขอบที่ใกล้กว่าบวกหนึ่ง ระยะนับจำนวนช่องที่เดินจากตัวนั้นไปตัวแรกหรือตัวท้าย
- z26p07 ร้านเพลง — ดีเจสลับสถานะของแผ่นตามรหัสที่เรียกในแต่ละรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนแผ่นหลังรอบ i เริ่มว่าง รหัสที่มีอยู่ให้หยิบออก ถ้ายังไม่มีให้ใส่ท้าย
หาผลต่างสัมบูรณ์ของผลรวม Y ตำแหน่งคี่กับตำแหน่งคู่
- z26p08 รถสองหัว — นายสถานีต่อตู้ได้สองด้านและให้น้ำหนักตู้ท้ายมากกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหน้าสุดบวกสองเท่าค่าท้ายสุด เริ่มว่าง เลขคี่เติมหน้า คู่เติมท้าย วัดหลังใส่ตัวที่ i หากมีตัวเดียวใช้ทั้งสองบทบาท
หาตำแหน่งแรกที่มีค่า Y มากที่สุด
- z26p09 คูปองคิว — คนแจกบัตรหยิบจากหน้าสุดเสมอและวางบัตรใหม่ท้ายแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมบัตรหลังคำสั่ง i เริ่มว่าง ถ้า X เป็น 1 ลบบัตรหน้าเมื่อมี มิฉะนั้นเพิ่มบัตรค่า X ท้ายแถว
นับคู่ Y ติดกันที่เพิ่มขึ้นจากตัวก่อนอย่างน้อย 2
- z26p10 หนังสือใหม่ — ชั้นแสดงของรับชิ้นใหม่ตรงกลางแล้วเลือกชิ้นโชว์ตามจำนวนของบนชั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าในช่องที่ 1 บวกส่วนจำนวนเต็มของ i หาร 3 (นับช่องจาก 1) หลังแทรก X ให้มีสมาชิกก่อนหน้าเท่ากับจำนวนเดิมหาร 2 ตัดเศษ เริ่มว่าง
รวมค่าน้อยกว่าระหว่าง Y ตำแหน่ง i กับตำแหน่ง n+1−i สำหรับทุก i ถ้าเท่ากันใช้ค่านั้น คิดครบ n พจน์
- z26p11 หัวขบวน — ชานชาลารองรับได้สามตู้ เมื่อตู้ใหม่มาถึงให้ปล่อยตู้หน้าออกถ้าจำเป็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขตู้หน้าสุดหลังรอบ i เริ่มว่าง ต่อ X ที่ท้าย ถ้ามีเกินสามตู้ให้ปลดตู้หน้าออกหนึ่งตู้
หาผลต่างสัมบูรณ์น้อยสุดระหว่างยอด Y สองฝั่งเมื่อตัดหนึ่งครั้ง ตัดก่อนตัวแรกหรือหลังตัวสุดท้ายได้
- z26p12 ห้องจัดแสดง — ดีเจสลับสถานะของแผ่นตามรหัสที่เรียกในแต่ละรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนแผ่นหลังรอบ i เริ่มว่าง รหัสที่มีอยู่ให้หยิบออก ถ้ายังไม่มีให้ใส่ท้าย
หาค่า Y มากเป็นอันดับสองโดยไม่รวมค่าซ้ำ ถ้าไม่มีให้ 0
- z26p13 สถานีตู้สินค้า — นายสถานีต่อตู้ได้สองด้านและให้น้ำหนักตู้ท้ายมากกว่า
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหน้าสุดบวกสองเท่าค่าท้ายสุด เริ่มว่าง เลขคี่เติมหน้า คู่เติมท้าย วัดหลังใส่ตัวที่ i หากมีตัวเดียวใช้ทั้งสองบทบาท
จำนวนตำแหน่งที่ลบ Y หนึ่งช่องแล้วลำดับที่เหลือไม่ลดลง ลำดับว่างถือว่าผ่าน
- z26p14 ช่องบริการ — คนแจกบัตรหยิบจากหน้าสุดเสมอและวางบัตรใหม่ท้ายแถว
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมบัตรหลังคำสั่ง i เริ่มว่าง ถ้า X เป็น 1 ลบบัตรหน้าเมื่อมี มิฉะนั้นเพิ่มบัตรค่า X ท้ายแถว
นับคู่ที่ตัวหน้ามีค่า Y มากกว่าตัวหลังอย่างเคร่งครัด
- z26p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • โต๊ะจัดเรียง — ชั้นแสดงของรับชิ้นใหม่ตรงกลางแล้วเลือกชิ้นโชว์ตามจำนวนของบนชั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าในช่องที่ 1 บวกส่วนจำนวนเต็มของ i หาร 3 (นับช่องจาก 1) หลังแทรก X ให้มีสมาชิกก่อนหน้าเท่ากับจำนวนเดิมหาร 2 ตัดเศษ เริ่มว่าง
จับคู่ Y ช่อง 1 กับ 2 แล้ว 3 กับ 4 ตามลำดับ รับค่าที่มากกว่าในคู่ ตัวเดี่ยวรับเต็ม รวมได้เท่าไร
- z26p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ลานปลดตู้ — ชานชาลารองรับได้สามตู้ เมื่อตู้ใหม่มาถึงให้ปล่อยตู้หน้าออกถ้าจำเป็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเลขตู้หน้าสุดหลังรอบ i เริ่มว่าง ต่อ X ที่ท้าย ถ้ามีเกินสามตู้ให้ปลดตู้หน้าออกหนึ่งตู้
ทยอยเก็บ Y แต้ม เมื่อครบ 7 แลกได้ทันทีทุกชุด เก็บเศษไว้ มีกี่ตำแหน่งที่แลกได้อย่างน้อยหนึ่งครั้ง
- z26p17 ตู้เพลง — ดีเจสลับสถานะของแผ่นตามรหัสที่เรียกในแต่ละรอบ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนแผ่นหลังรอบ i เริ่มว่าง รหัสที่มีอยู่ให้หยิบออก ถ้ายังไม่มีให้ใส่ท้าย
นับช่วงติดกันไม่ว่างที่เฉลี่ย Y เท่ากับ 2 พอดี
- z26p18 ชั้นพิเศษ — ชั้นแสดงของรับชิ้นใหม่ตรงกลางแล้วเลือกชิ้นโชว์ตามจำนวนของบนชั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าในช่องที่ 1 บวกส่วนจำนวนเต็มของ i หาร 3 (นับช่องจาก 1) หลังแทรก X ให้มีสมาชิกก่อนหน้าเท่ากับจำนวนเดิมหาร 2 ตัดเศษ เริ่มว่าง
เริ่มจากรับ Y ตำแหน่งคี่ หลังผ่าน k ช่องเปลี่ยนไปรับเฉพาะตำแหน่งคู่ เลือก k ตั้งแต่ 0 ถึง n ให้ได้ยอดมากสุด
## World 27 • stack
- stack undo adjacent equal cancellation nearest smaller programming problem weighted sum longest streak count
- โจทย์ กองย้อนกลับลบคู่ แข่งขันเขียนโปรแกรม
- stack undo adjacent equal cancellation nearest smaller site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1645/ • หอฝึกใช้กองเหมือนกัน แต่เก็บระยะแล้วสรุปอีกชั้น ไม่ส่งดัชนีทุกตำแหน่ง
- Previous Greater and Next Smaller Element with a Stack (https://academicquant.co.uk/coding-stack-monotonic)
- Re: Becoming the Programming Champion - Problem - Universal Cup Judging System (https://contest.ucup.ac/contest/3169/problem/15441/statement/th)
- Stack & monotonic stack Practice Problems (15) | CodeCodi (https://codecodi.com/dsa/bootcamp/stack/)
- Stacks · Coding patterns · Crush the FAANG Interview (https://crushthefaanginterview.com/course/gtci-18-stacks?problem=7)

- z27p01 เกมลบคู่ — ก้อนใหม่จะหายไปพร้อมยอดเดิมถ้ามีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นขนาดกองหลังคำสั่ง i เริ่มว่าง ถ้ายอดเท่ากับ X ให้หยิบยอดออกและทิ้ง X มิฉะนั้นวาง X บนยอด
นับตำแหน่งที่ Y หารด้วยเลขตำแหน่งลงตัว
- z27p02 ย้อนคำสั่ง — ปุ่มย้อนกลับลบเฉพาะงานล่าสุดที่ยังเหลืออยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่ายอดกองหลังคำสั่ง i ถ้าว่างให้ 0 เริ่มว่าง X เท่ากับ 1 ให้ถอนตัวล่าสุดถ้ามี ค่าอื่นให้วาง X
รวมผลคูณของ Y แต่ละตัวกับเลขตำแหน่งของมัน
- z27p03 หอฝึก — หอคอยส่งสัญญาณย้อนกลับได้ถึงหอแรกที่เตี้ยกว่าเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจาก i ไปยังตำแหน่งก่อนหน้าที่ใกล้ที่สุดซึ่งค่าต่ำกว่า X ถ้าไม่มีให้ 0
แต่ละคู่ตำแหน่งติดกันให้แต้มเท่ากับ Y ที่น้อยกว่า รวมแต้มทุกคู่
- z27p04 โรงเผา — ชิ้นงานใหม่หลอมยอดกองที่เล็กกว่าต่อเนื่องจนเจอชิ้นที่ทนได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความสูงกองหลังใส่ X ในรอบ i เริ่มว่าง ก่อนใส่ให้หยิบยอดที่น้อยกว่า X ออกซ้ำจนทำไม่ได้
ตำแหน่งแรกที่ Y ต่ำกว่าเลขตำแหน่งของตัวเอง หากไม่มีตอบ 0
- z27p05 บันทึกเวท — คำสั่งล้างเวทมีผลกับคาถาล่าสุดได้มากที่สุดสองบท
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคาถาที่ยังมีผลหลังรอบ i เริ่มว่าง เลขคี่เพิ่มคาถาหนึ่งบท เลขคู่ลบสองบทล่าสุดหรือเท่าที่มี
แต่ละสถานีมีน้ำ Y ลิตร ต้องเติมรวมกี่ลิตรให้ทุกสถานีมีอย่างน้อย 6 ลิตร ห้ามถ่ายน้ำข้ามสถานี
- z27p06 ชั้นเซรามิก — ชิ้นงานใหม่หลอมยอดกองที่เล็กกว่าต่อเนื่องจนเจอชิ้นที่ทนได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความสูงกองหลังใส่ X ในรอบ i เริ่มว่าง ก่อนใส่ให้หยิบยอดที่น้อยกว่า X ออกซ้ำจนทำไม่ได้
นับจำนวน Y ที่เท่ากับค่าเฉลี่ยจริงของทั้งชุด
- z27p07 คาถาประตู — คำสั่งล้างเวทมีผลกับคาถาล่าสุดได้มากที่สุดสองบท
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคาถาที่ยังมีผลหลังรอบ i เริ่มว่าง เลขคี่เพิ่มคาถาหนึ่งบท เลขคู่ลบสองบทล่าสุดหรือเท่าที่มี
รวมผลคูณของ Y แต่ละตัวกับลำดับที่นับย้อนจากท้าย เริ่มท้ายสุดที่ 1
- z27p08 หินคู่ — ก้อนใหม่จะหายไปพร้อมยอดเดิมถ้ามีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นขนาดกองหลังคำสั่ง i เริ่มว่าง ถ้ายอดเท่ากับ X ให้หยิบยอดออกและทิ้ง X มิฉะนั้นวาง X บนยอด
รวมขนาดการเพิ่มของสถิติสูงสุดหลังช่องแรก
- z27p09 ประวัติภาพ — ปุ่มย้อนกลับลบเฉพาะงานล่าสุดที่ยังเหลืออยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่ายอดกองหลังคำสั่ง i ถ้าว่างให้ 0 เริ่มว่าง X เท่ากับ 1 ให้ถอนตัวล่าสุดถ้ามี ค่าอื่นให้วาง X
ทุกครั้งที่ Y เป็นบวกหลังศูนย์ให้รับค่าเต็ม ถ้าช่องแรกเป็นบวกให้รับด้วย รวมรับเท่าไร
- z27p10 แนวตึก — หอคอยส่งสัญญาณย้อนกลับได้ถึงหอแรกที่เตี้ยกว่าเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจาก i ไปยังตำแหน่งก่อนหน้าที่ใกล้ที่สุดซึ่งค่าต่ำกว่า X ถ้าไม่มีให้ 0
นับรอยต่อระหว่าง Y ที่ติดกันที่ต่างกันพอดี 1
- z27p11 เตาอิฐ — ชิ้นงานใหม่หลอมยอดกองที่เล็กกว่าต่อเนื่องจนเจอชิ้นที่ทนได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความสูงกองหลังใส่ X ในรอบ i เริ่มว่าง ก่อนใส่ให้หยิบยอดที่น้อยกว่า X ออกซ้ำจนทำไม่ได้
นับรอยต่อที่ Y ข้ามเส้น 3 จากต่ำกว่าไปถึงหรือเกิน หรือจากถึงหรือเกินไปต่ำกว่า
- z27p12 ตำราเก่า — คำสั่งล้างเวทมีผลกับคาถาล่าสุดได้มากที่สุดสองบท
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคาถาที่ยังมีผลหลังรอบ i เริ่มว่าง เลขคี่เพิ่มคาถาหนึ่งบท เลขคู่ลบสองบทล่าสุดหรือเท่าที่มี
รวมความยาวของทุกช่วงติดกันยาว 2 หรือ 3 ช่องที่ทุกค่า Y เป็นบวก
- z27p13 เครื่องคัดของ — ก้อนใหม่จะหายไปพร้อมยอดเดิมถ้ามีรหัสเดียวกัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นขนาดกองหลังคำสั่ง i เริ่มว่าง ถ้ายอดเท่ากับ X ให้หยิบยอดออกและทิ้ง X มิฉะนั้นวาง X บนยอด
หาจำนวนค่า Y ต่างกันโดยนับค่าที่ซ้ำเพียงครั้งเดียว
- z27p14 กระดานวาด — ปุ่มย้อนกลับลบเฉพาะงานล่าสุดที่ยังเหลืออยู่
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่ายอดกองหลังคำสั่ง i ถ้าว่างให้ 0 เริ่มว่าง X เท่ากับ 1 ให้ถอนตัวล่าสุดถ้ามี ค่าอื่นให้วาง X
นับคู่ต่างตำแหน่งที่ค่า Y ต่างกันเท่ากับระยะตำแหน่งแบบสัมบูรณ์ นับคู่ละครั้ง
- z27p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • จุดมอง — หอคอยส่งสัญญาณย้อนกลับได้ถึงหอแรกที่เตี้ยกว่าเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจาก i ไปยังตำแหน่งก่อนหน้าที่ใกล้ที่สุดซึ่งค่าต่ำกว่า X ถ้าไม่มีให้ 0
นับจำนวนกลุ่มติดกันของ Y ที่เป็นบวก แต่ละกลุ่มคั่นด้วยศูนย์
- z27p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • กองหิน — ชิ้นงานใหม่หลอมยอดกองที่เล็กกว่าต่อเนื่องจนเจอชิ้นที่ทนได้
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความสูงกองหลังใส่ X ในรอบ i เริ่มว่าง ก่อนใส่ให้หยิบยอดที่น้อยกว่า X ออกซ้ำจนทำไม่ได้
หาแต้มสูงสุดของช่วงติดกันเมื่อแต่ละช่องให้ Y ลบ 2 เลือกช่วงว่างได้
- z27p17 ลานร่ายเวท — คำสั่งล้างเวทมีผลกับคาถาล่าสุดได้มากที่สุดสองบท
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนคาถาที่ยังมีผลหลังรอบ i เริ่มว่าง เลขคี่เพิ่มคาถาหนึ่งบท เลขคู่ลบสองบทล่าสุดหรือเท่าที่มี
เลือกหนึ่งค่า Y เป็นจุดบริการ หาผลรวมระยะสัมบูรณ์จาก Y ทุกค่ามายังจุดนี้น้อยที่สุด
- z27p18 เมืองหอคอย — หอคอยส่งสัญญาณย้อนกลับได้ถึงหอแรกที่เตี้ยกว่าเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นระยะจาก i ไปยังตำแหน่งก่อนหน้าที่ใกล้ที่สุดซึ่งค่าต่ำกว่า X ถ้าไม่มีให้ 0
เลือก Y ติดกันสองช่องบนวงกลมให้ยอดสูงสุด ห้ามใช้ช่องเดียวสองครั้ง ถ้ามีช่องเดียวให้ใช้ค่าช่องนั้น
## World 28 • queue และ deque
- deque queue rotation simulation customers programming problem weighted sum longest streak count
- โจทย์ คิวหมุน แข่งขันเขียนโปรแกรม
- deque queue rotation simulation customers site:atcoder.jp OR site:codeforces.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/2162/ • จัดคิวที่รับรายการใหม่หรือหน้าต่าง แทนการคัดคนออกแบบวงกลม
- assign4.dvi (https://www.cs.jhu.edu/~cs363/fall2013/assign4.pdf#page=1)
- driver.dvi (https://people.computing.clemson.edu/~goddard/texts/javaSecond/java.pdf#page=37)
- Queue Data Structure — CS_basics (https://yennj12.js.org/CS_basics/cheatsheets/queue.html)
- COMP2000 - Data Structures (https://2000.witcompsci.com/assignments/a2.pdf#page=2)

- z28p01 เวียนไมค์ — หลังมีสมาชิกใหม่ คนหน้าแถวส่งไมค์แล้วกลับไปต่อท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i เริ่มว่าง ต่อท้ายด้วย X แล้วย้ายหัวไปท้ายหนึ่งครั้งทุกครั้ง
หาค่า Y น้อยที่สุด
- z28p02 จุดรับพัสดุ — จุดบริการรับพัสดุตามลำดับที่มาถึงเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i ว่างให้ 0 เริ่มว่าง คี่ต่อท้ายด้วย X คู่เรียกหัวออกถ้ามี
รวม Y ทั้งหมด โดยค่าที่เป็นเลขคี่คิดเป็นสองเท่า
- z28p03 ลมสามวัน — ศูนย์เตือนภัยรายงานลมแรงที่สุดในช่วงสามวันล่าสุดทุกเย็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในสามวันล่าสุดจนถึง i ถ้ามีไม่ครบใช้เท่าที่มี
นับรอยต่อที่ Y ต่างจากตัวก่อนหน้า ตำแหน่งแรกไม่มีรอยต่อ
- z28p04 เวลารอ — ลูกค้ามาตามเวลานัดคงที่ แต่คนก่อนหน้าอาจใช้เวลานานกว่าช่วงนัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาที่คนที่ i ต้องรอก่อนเริ่มรับบริการ เคาน์เตอร์เดียวว่างตอนแรก คนมาทีละคนห่างกัน 3 นาที แต่ละคนใช้เวลา X นาทีตามคิว
แต่ละเที่ยวบรรทุกได้ 8 หน่วย ของหนัก Y ต่อเที่ยว หาน้ำหนักรวมที่บรรทุกได้จริง คิดเฉพาะ 8 หน่วยแรกต่อเที่ยว
- z28p05 รถราง — รถเที่ยวถัดไปรับคนได้เพิ่มทีละหนึ่งที่นั่ง คนขึ้นไม่ทันต้องรอต่อ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนผู้โดยสารค้างหลังรอบ i เริ่มว่าง คนมา X คน จากนั้นรับขึ้นรถได้ไม่เกิน i คน
หายอดที่ยังขาดถ้าต้องเติม Y ทุกช่องให้ถึงค่ามากสุดของชุด
- z28p06 ห้องตัดผม — ลูกค้ามาตามเวลานัดคงที่ แต่คนก่อนหน้าอาจใช้เวลานานกว่าช่วงนัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาที่คนที่ i ต้องรอก่อนเริ่มรับบริการ เคาน์เตอร์เดียวว่างตอนแรก คนมาทีละคนห่างกัน 3 นาที แต่ละคนใช้เวลา X นาทีตามคิว
นับตำแหน่งที่ Y มากกว่าทุกค่าก่อนหน้าโดยเคร่งครัด นับตำแหน่งแรกเสมอ
- z28p07 ป้ายหน้าโรงเรียน — รถเที่ยวถัดไปรับคนได้เพิ่มทีละหนึ่งที่นั่ง คนขึ้นไม่ทันต้องรอต่อ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนผู้โดยสารค้างหลังรอบ i เริ่มว่าง คนมา X คน จากนั้นรับขึ้นรถได้ไม่เกิน i คน
นับค่า Y ที่มากกว่าค่าช่องแรกอย่างเคร่งครัด
- z28p08 คิวร้องเพลง — หลังมีสมาชิกใหม่ คนหน้าแถวส่งไมค์แล้วกลับไปต่อท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i เริ่มว่าง ต่อท้ายด้วย X แล้วย้ายหัวไปท้ายหนึ่งครั้งทุกครั้ง
นับความสูงที่ต้องไต่รวมจาก Y ตัวแรกไปตัวท้าย คิดเฉพาะระยะขึ้นระหว่างเพื่อนบ้าน
- z28p09 คิวคนส่ง — จุดบริการรับพัสดุตามลำดับที่มาถึงเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i ว่างให้ 0 เริ่มว่าง คี่ต่อท้ายด้วย X คู่เรียกหัวออกถ้ามี
หาตำแหน่งสุดท้ายที่มีค่า Y ต่ำสุด
- z28p10 สนามบิน — ศูนย์เตือนภัยรายงานลมแรงที่สุดในช่วงสามวันล่าสุดทุกเย็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในสามวันล่าสุดจนถึง i ถ้ามีไม่ครบใช้เท่าที่มี
นับช่องที่ Y สูงกว่าทุกช่องทางขวา นับตัวท้ายด้วย
- z28p11 จุดตรวจบัตร — ลูกค้ามาตามเวลานัดคงที่ แต่คนก่อนหน้าอาจใช้เวลานานกว่าช่วงนัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาที่คนที่ i ต้องรอก่อนเริ่มรับบริการ เคาน์เตอร์เดียวว่างตอนแรก คนมาทีละคนห่างกัน 3 นาที แต่ละคนใช้เวลา X นาทีตามคิว
หาค่า Y มากเป็นอันดับสองโดยไม่รวมค่าซ้ำ ถ้าไม่มีให้ 0
- z28p12 จุดขึ้นรถ — รถเที่ยวถัดไปรับคนได้เพิ่มทีละหนึ่งที่นั่ง คนขึ้นไม่ทันต้องรอต่อ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนผู้โดยสารค้างหลังรอบ i เริ่มว่าง คนมา X คน จากนั้นรับขึ้นรถได้ไม่เกิน i คน
ทุกครั้งที่ Y เป็นบวกหลังศูนย์ให้รับค่าเต็ม ถ้าช่องแรกเป็นบวกให้รับด้วย รวมรับเท่าไร
- z28p13 ผู้ดำเนินรายการ — หลังมีสมาชิกใหม่ คนหน้าแถวส่งไมค์แล้วกลับไปต่อท้าย
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i เริ่มว่าง ต่อท้ายด้วย X แล้วย้ายหัวไปท้ายหนึ่งครั้งทุกครั้ง
นับคู่ตำแหน่งต่างกันที่ Y รวมกันหาร 5 ลงตัว ไม่สนลำดับ
- z28p14 ตู้รับบัตร — จุดบริการรับพัสดุตามลำดับที่มาถึงเท่านั้น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าหัวคิวหลังรอบ i ว่างให้ 0 เริ่มว่าง คี่ต่อท้ายด้วย X คู่เรียกหัวออกถ้ามี
หาความยาวน้อยที่สุดของช่วงติดกันที่ผลรวม Y อย่างน้อย 8 ถ้าไม่มีให้ 0
- z28p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • สถานีอากาศ — ศูนย์เตือนภัยรายงานลมแรงที่สุดในช่วงสามวันล่าสุดทุกเย็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในสามวันล่าสุดจนถึง i ถ้ามีไม่ครบใช้เท่าที่มี
นับกลุ่มค่า Y เท่ากันที่ติดกันยาวอย่างน้อยสองช่อง หนึ่งกลุ่มนับครั้งเดียว
- z28p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • เคาน์เตอร์ — ลูกค้ามาตามเวลานัดคงที่ แต่คนก่อนหน้าอาจใช้เวลานานกว่าช่วงนัด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นเวลาที่คนที่ i ต้องรอก่อนเริ่มรับบริการ เคาน์เตอร์เดียวว่างตอนแรก คนมาทีละคนห่างกัน 3 นาที แต่ละคนใช้เวลา X นาทีตามคิว
รวมความยาวของทุกช่วงติดกันยาว 2 หรือ 3 ช่องที่ทุกค่า Y เป็นบวก
- z28p17 สถานีรถบัส — รถเที่ยวถัดไปรับคนได้เพิ่มทีละหนึ่งที่นั่ง คนขึ้นไม่ทันต้องรอต่อ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนผู้โดยสารค้างหลังรอบ i เริ่มว่าง คนมา X คน จากนั้นรับขึ้นรถได้ไม่เกิน i คน
หาความยาวมากสุดของส่วนต้น Y ที่เท่ากับส่วนท้ายในลำดับเดิม ห้ามซ้อนกัน ถ้าไม่มีให้ 0
- z28p18 พายุข้ามคืน — ศูนย์เตือนภัยรายงานลมแรงที่สุดในช่วงสามวันล่าสุดทุกเย็น
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าสูงสุดในสามวันล่าสุดจนถึง i ถ้ามีไม่ครบใช้เท่าที่มี
แบ่ง Y ตามลำดับใส่ลังติดกัน ลังหนึ่งเก็บได้ไม่เกิน 3 ช่องและรวมกันไม่เกิน 10 ห้ามแยกช่อง ช่องที่เกิน 10 อยู่เดี่ยวได้ ใช้ลังน้อยสุดกี่ลัง
## World 29 • โจทย์ผสม
- stack queue transfer service list mixed commands programming problem weighted sum longest streak count
- โจทย์ ย้ายกองไปคิว แข่งขันเขียนโปรแกรม
- stack queue transfer service list mixed commands site:cses.fi OR site:spoj.com OR site:kattis.com
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1090/ • รับตามลำดับและปรับสถานะทุกครั้ง ไม่มีการจับคู่เพื่อลดจำนวนเรือ
- โจทย์ - Thailand Competitive Programming Wiki (https://thai-cp.github.io/problems/)
- ตัวอย่างตารางสำหรับการแข่งขัน โดยเขียนอย (https://elibrary.ksp.or.th/ebooks/22589.pdf#page=50)
- สาขาวิชาวิศวกรรมคอมพิวเตอร์จัดการแข่งขันเขียนโปรแกรมคอมพิวเตอร์ The 2026 ICPC Thailand Southern Region - ข่าวสารวิศวกรรมคอมพิวเตอร์ (https://acm-icpc.coe.psu.ac.th/articles/the-2026-icpc-thailand-southern-region-6a66fe82c4e5869cf4
- IOI 1995: สายไฟและสวิตช์ ~ neizod's speculation (https://neizod.dev/2022/02/14/ioi-1995-wires-and-switches.html)

- z29p01 เรือบรรทุก — เรือปล่อยของเก่าสุดได้วันละชิ้นแม้น้ำหนักยังเกินเกณฑ์
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นน้ำหนักรวมบนเรือหลังวัน i เริ่มว่าง รับ X ต่อท้าย ถ้าเกิน 7 เอาของเก่าสุดออกเพียงหนึ่งชิ้นแม้ยังเกิน
แต่ละจุดเก็บได้ 2 หน่วย ส่วนที่เกินจาก Y ต้องส่งคืน รวมส่งคืนเท่าไร
- z29p02 ขบวนพาเหรด — หัวขบวนจะสลับกับท้ายขบวนทุกครั้งที่ได้สัญญาณกลับทิศ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าแรกหลังคำสั่ง i ว่างให้ 0 เริ่มว่าง ถ้า X หารสามลงตัวกลับลำดับ มิฉะนั้นต่อ X ท้าย
รวม Y โดยตำแหน่งคู่คูณ 3 และตำแหน่งคี่คูณ 2
- z29p03 ช่างอัญมณี — ช่างประดับมงกุฎวางหินซ้อนทีละก้อน คู่ที่เข้ากฎจะสลายไป
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมหลังวางหินที่ i บนกองที่เริ่มว่าง ถ้าสองก้อนบนสุดรวมกันหารสามลงตัวให้ลบคู่นี้ครั้งเดียว
นับค่า Y ที่มากกว่าค่าช่องแรกอย่างเคร่งครัด
- z29p04 ตราประมูล — ผู้ประมูลชนะด้วยราคาต่ำที่สุดที่ไม่มีใครเสนอซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นราคาต่ำสุดที่ไม่ซ้ำเลยใน i ราคาแรก ถ้าไม่มีให้ 0
ระฆังดังเมื่อ Y ถึง 4 ขึ้นไปครั้งแรก หาตำแหน่งที่ดัง ไม่มีให้ 0
- z29p05 ปริศนาลูกปัด — ช่างคัดสีที่ทำต่างหูได้อย่างน้อยหนึ่งคู่และนับสีละหนึ่งครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนสีที่ปรากฏอย่างน้อยสองครั้งใน i ลูกแรก แต่ละสีมีรหัส X
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ที่อยู่ติดกัน ถ้าไม่มีคู่ให้ 0
- z29p06 ร้านภาพวาด — ผู้ประมูลชนะด้วยราคาต่ำที่สุดที่ไม่มีใครเสนอซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นราคาต่ำสุดที่ไม่ซ้ำเลยใน i ราคาแรก ถ้าไม่มีให้ 0
เริ่มมีเครดิต 0 แต่ละรอบรับ Y หน่วยแล้วต้องจ่าย 3 หน่วย หากขาดให้ซื้อเพิ่มพอดี เหลือเก็บได้ หายอดซื้อเพิ่มรวม
- z29p07 สีที่พบซ้ำ — ช่างคัดสีที่ทำต่างหูได้อย่างน้อยหนึ่งคู่และนับสีละหนึ่งครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนสีที่ปรากฏอย่างน้อยสองครั้งใน i ลูกแรก แต่ละสีมีรหัส X
หายอดที่ยังขาดถ้าต้องเติม Y ทุกช่องให้ถึงค่ามากสุดของชุด
- z29p08 แพขนของ — เรือปล่อยของเก่าสุดได้วันละชิ้นแม้น้ำหนักยังเกินเกณฑ์
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นน้ำหนักรวมบนเรือหลังวัน i เริ่มว่าง รับ X ต่อท้าย ถ้าเกิน 7 เอาของเก่าสุดออกเพียงหนึ่งชิ้นแม้ยังเกิน
ทุกครั้งที่ Y เป็นบวกหลังศูนย์ให้รับค่าเต็ม ถ้าช่องแรกเป็นบวกให้รับด้วย รวมรับเท่าไร
- z29p09 แถวสวนสนาม — หัวขบวนจะสลับกับท้ายขบวนทุกครั้งที่ได้สัญญาณกลับทิศ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าแรกหลังคำสั่ง i ว่างให้ 0 เริ่มว่าง ถ้า X หารสามลงตัวกลับลำดับ มิฉะนั้นต่อ X ท้าย
นับกลุ่มค่า Y เท่ากันที่ติดกันยาวอย่างน้อยสองช่อง หนึ่งกลุ่มนับครั้งเดียว
- z29p10 หินวิเศษ — ช่างประดับมงกุฎวางหินซ้อนทีละก้อน คู่ที่เข้ากฎจะสลายไป
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมหลังวางหินที่ i บนกองที่เริ่มว่าง ถ้าสองก้อนบนสุดรวมกันหารสามลงตัวให้ลบคู่นี้ครั้งเดียว
กระจาย Y ใส่กล่องแดง เขียว น้ำเงิน วนตามตำแหน่งเริ่มจากแดง หาผลต่างยอดสูงสุดกับต่ำสุดจากสามกล่อง กล่องว่างมี 0
- z29p11 เวทีประมูล — ผู้ประมูลชนะด้วยราคาต่ำที่สุดที่ไม่มีใครเสนอซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นราคาต่ำสุดที่ไม่ซ้ำเลยใน i ราคาแรก ถ้าไม่มีให้ 0
จับ Y ทีละสองช่องจากซ้าย รับเฉพาะผลต่างสัมบูรณ์ในแต่ละคู่ ไม่คิดตัวที่เหลือเดี่ยว หายอดรวม
- z29p12 สร้อยคอ — ช่างคัดสีที่ทำต่างหูได้อย่างน้อยหนึ่งคู่และนับสีละหนึ่งครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนสีที่ปรากฏอย่างน้อยสองครั้งใน i ลูกแรก แต่ละสีมีรหัส X
หาตำแหน่งแรกที่ยอดสะสม Y ถึงครึ่งหนึ่งของยอดทั้งหมด รวมกรณีเท่าพอดี เริ่มพิจารณาที่ 1
- z29p13 ด่านน้ำ — เรือปล่อยของเก่าสุดได้วันละชิ้นแม้น้ำหนักยังเกินเกณฑ์
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นน้ำหนักรวมบนเรือหลังวัน i เริ่มว่าง รับ X ต่อท้าย ถ้าเกิน 7 เอาของเก่าสุดออกเพียงหนึ่งชิ้นแม้ยังเกิน
นับช่วงติดกันไม่ว่างที่ Y มีความคู่คี่เหมือนกันตลอดช่วง
- z29p14 แตรสัญญาณ — หัวขบวนจะสลับกับท้ายขบวนทุกครั้งที่ได้สัญญาณกลับทิศ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าแรกหลังคำสั่ง i ว่างให้ 0 เริ่มว่าง ถ้า X หารสามลงตัวกลับลำดับ มิฉะนั้นต่อ X ท้าย
นับคู่ต่างตำแหน่งที่ Y สองค่าต่างกันพอดี 1 และค่าที่น้อยกว่ามาก่อน
- z29p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • คลังพลอย — ช่างประดับมงกุฎวางหินซ้อนทีละก้อน คู่ที่เข้ากฎจะสลายไป
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมหลังวางหินที่ i บนกองที่เริ่มว่าง ถ้าสองก้อนบนสุดรวมกันหารสามลงตัวให้ลบคู่นี้ครั้งเดียว
หาตำแหน่งสุดท้ายที่มีค่า Y ต่ำสุด
- z29p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • ป้ายเสนอราคา — ผู้ประมูลชนะด้วยราคาต่ำที่สุดที่ไม่มีใครเสนอซ้ำ
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นราคาต่ำสุดที่ไม่ซ้ำเลยใน i ราคาแรก ถ้าไม่มีให้ 0
หาผลต่างสัมบูรณ์น้อยสุดระหว่างยอด Y สองฝั่งเมื่อตัดหนึ่งครั้ง ตัดก่อนตัวแรกหรือหลังตัวสุดท้ายได้
- z29p17 ร้านเครื่องประดับ — ช่างคัดสีที่ทำต่างหูได้อย่างน้อยหนึ่งคู่และนับสีละหนึ่งครั้ง
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนสีที่ปรากฏอย่างน้อยสองครั้งใน i ลูกแรก แต่ละสีมีรหัส X
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ตำแหน่ง a น้อยกว่า b ไม่มีคู่ให้ 0
- z29p18 มงกุฎคู่ — ช่างประดับมงกุฎวางหินซ้อนทีละก้อน คู่ที่เข้ากฎจะสลายไป
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นยอดรวมหลังวางหินที่ i บนกองที่เริ่มว่าง ถ้าสองก้อนบนสุดรวมกันหารสามลงตัวให้ลบคู่นี้ครั้งเดียว
เลือกหนึ่งค่า Y เป็นจุดบริการ หาผลรวมระยะสัมบูรณ์จาก Y ทุกค่ามายังจุดนี้น้อยที่สุด
## World 30 • สนามซ้อมค่าย 1
- olympiad camp simulation prefix ranking greedy baskets programming problem weighted sum longest streak count
- โจทย์ จำลองค่ายคะแนนจัดกลุ่ม แข่งขันเขียนโปรแกรม
- olympiad camp simulation prefix ranking greedy baskets site:icpc.global OR site:dmoj.ca OR site:oj.uz IOI
คล้ายในระดับเทคนิคหรือหัวข้อ • https://cses.fi/problemset/task/1640/ • นับช่วงหรือคัดสามอันดับแทนการค้นเพียงคู่เดียว
- ตัวอย่างตารางสำหรับการแข่งขัน โดยเขียนอย (https://elibrary.ksp.or.th/ebooks/22589.pdf#page=50)
- international collegiate programming contest (https://qoj.ac/cached-downloads/f6917ff57c0a14d1ee804341326074a3f57839fe0088e65a001661620ff338c9/2f43fd39698a1ea47be47d27fac8a779d7b7ea8ea2a0f2d5c72510330a21285d#page=4)
- 2024 National Invitational of ICPC (Wuhan) (https://codeforces.com/gym/105143/attachments/download/25360/contest-wuhan-en.pdf#page=5)
- 38th Petrozavodsk Programming Camp, Winter 2020 (https://pjudge.ac/download.php?id=447&r=1&type=attachments#page=1)

- z30p01 แท่นผู้ชนะ — หลังแข่งแต่ละรอบผู้จัดประกาศคะแนนรวมของสามอันดับแรก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสามค่ามากสุดใน i ตัวแรก รวมค่าซ้ำ หากไม่ครบใช้เท่าที่มี
โคมหนึ่งดวงสว่างเมื่อ Y เป็นคี่ มีกี่ดวงสว่าง
- z30p02 เทศกาลคู่ — ทีมงานแบ่งแต้มจากรอบที่เล่นติดกันให้สามทีมเท่า ๆ กัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่วงติดกันที่จบที่ i และผลรวมหาร 3 ลงตัว
รับ Y เฉพาะรอบที่ 1, 4, 7 และถัดไปทีละ 3 รวมได้เท่าไร
- z30p03 แนวป้องกัน — ทีมเดินทางมีเสบียงหกหน่วยและเลือกวันเริ่มเดินได้เองสำหรับแต่ละวันสิ้นสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวช่วงติดกันยาวสุดที่จบที่ i และผลรวมไม่เกิน 6 ถ้าไม่มีให้ 0
ตำแหน่งแรกที่ Y ต่ำกว่าเลขตำแหน่งของตัวเอง หากไม่มีตอบ 0
- z30p04 ค่ายอาสา — ผู้บริจาคเติมทรัพยากรให้เท่ากันทุกจุดโดยห้ามนำของเดิมออก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าใช้จ่ายต่ำสุดในการยกทุกค่าใน i ตัวแรกให้เท่ากัน เพิ่มได้อย่างเดียว หน่วยละ 1 บาท
นับค่า Y ที่ไม่น้อยกว่าค่าเฉลี่ยจริงของ Y ทั้งชุด
- z30p05 ส่งสัญญาณ — การสื่อสารใช้รหัสซ้ำในช่วงเดียวกันไม่ได้ ให้เก็บช่วงล่าสุดที่ยาวที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวของช่วงยาวที่สุดที่จบตรง i และไม่มีเลขซ้ำเลย
หาขนาดผลต่างมากที่สุดของ Y ที่ติดกัน ช่องเดียวตอบ 0
- z30p06 ถังน้ำสำรอง — ผู้บริจาคเติมทรัพยากรให้เท่ากันทุกจุดโดยห้ามนำของเดิมออก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าใช้จ่ายต่ำสุดในการยกทุกค่าใน i ตัวแรกให้เท่ากัน เพิ่มได้อย่างเดียว หน่วยละ 1 บาท
แต่ละช่องรับได้สูงสุด 5 หน่วย นำส่วนเกินของ Y ไปบวกช่องถัดไป หายอดที่เลยช่องสุดท้าย
- z30p07 รหัสวิทยุ — การสื่อสารใช้รหัสซ้ำในช่วงเดียวกันไม่ได้ ให้เก็บช่วงล่าสุดที่ยาวที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวของช่วงยาวที่สุดที่จบตรง i และไม่มีเลขซ้ำเลย
นับรอยต่อที่ Y ต่างจากตัวก่อนหน้า ตำแหน่งแรกไม่มีรอยต่อ
- z30p08 ผู้ท้าชิง — หลังแข่งแต่ละรอบผู้จัดประกาศคะแนนรวมของสามอันดับแรก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสามค่ามากสุดใน i ตัวแรก รวมค่าซ้ำ หากไม่ครบใช้เท่าที่มี
แบ่ง Y เป็นชุดไม่ทับกันชุดละ 3 จากซ้าย นับค่าสูงสุดของแต่ละชุดรวมกัน ไม่คิดเศษท้าย
- z30p09 ทีมจัดงาน — ทีมงานแบ่งแต้มจากรอบที่เล่นติดกันให้สามทีมเท่า ๆ กัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่วงติดกันที่จบที่ i และผลรวมหาร 3 ลงตัว
นับช่องที่ Y สูงกว่าผลรวมทุกช่องก่อนหน้า ช่องแรกเทียบกับ 0
- z30p10 ทีมกู้ภัย — ทีมเดินทางมีเสบียงหกหน่วยและเลือกวันเริ่มเดินได้เองสำหรับแต่ละวันสิ้นสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวช่วงติดกันยาวสุดที่จบที่ i และผลรวมไม่เกิน 6 ถ้าไม่มีให้ 0
หาการลดลงมากสุดจากค่า Y ใดไปยังค่าที่มาทีหลัง หากไม่มีการลดให้ 0
- z30p11 ขนส่งทราย — ผู้บริจาคเติมทรัพยากรให้เท่ากันทุกจุดโดยห้ามนำของเดิมออก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าใช้จ่ายต่ำสุดในการยกทุกค่าใน i ตัวแรกให้เท่ากัน เพิ่มได้อย่างเดียว หน่วยละ 1 บาท
รวมผลต่างสัมบูรณ์ของ Y ทุกคู่ที่อยู่ติดกัน ถ้าไม่มีคู่ให้ 0
- z30p12 ค่ายสื่อสาร — การสื่อสารใช้รหัสซ้ำในช่วงเดียวกันไม่ได้ ให้เก็บช่วงล่าสุดที่ยาวที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวของช่วงยาวที่สุดที่จบตรง i และไม่มีเลขซ้ำเลย
หาตำแหน่งแรกที่ Y สะสมเกิน 10 ไม่มีให้ 0
- z30p13 สถิติสามอันดับ — หลังแข่งแต่ละรอบผู้จัดประกาศคะแนนรวมของสามอันดับแรก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นผลรวมสามค่ามากสุดใน i ตัวแรก รวมค่าซ้ำ หากไม่ครบใช้เท่าที่มี
หาระยะดัชนีมากสุดระหว่าง Y ที่เท่ากัน ถ้าไม่มีคู่ให้ 0
- z30p14 สายรางวัล — ทีมงานแบ่งแต้มจากรอบที่เล่นติดกันให้สามทีมเท่า ๆ กัน
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นจำนวนช่วงติดกันที่จบที่ i และผลรวมหาร 3 ลงตัว
นับช่วงติดกันไม่ว่างที่ Y มีความคู่คี่เหมือนกันตลอดช่วง
- z30p15 แก้โปรแกรมตั้งต้นให้ถูกต้อง • หน่วยลาดตระเวน — ทีมเดินทางมีเสบียงหกหน่วยและเลือกวันเริ่มเดินได้เองสำหรับแต่ละวันสิ้นสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวช่วงติดกันยาวสุดที่จบที่ i และผลรวมไม่เกิน 6 ถ้าไม่มีให้ 0
กระจาย Y ใส่กล่องแดง เขียว น้ำเงิน วนตามตำแหน่งเริ่มจากแดง หาผลต่างยอดสูงสุดกับต่ำสุดจากสามกล่อง กล่องว่างมี 0
- z30p16 แก้โปรแกรมตั้งต้นให้ถูกต้อง • อ่างส่งน้ำ — ผู้บริจาคเติมทรัพยากรให้เท่ากันทุกจุดโดยห้ามนำของเดิมออก
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นค่าใช้จ่ายต่ำสุดในการยกทุกค่าใน i ตัวแรกให้เท่ากัน เพิ่มได้อย่างเดียว หน่วยละ 1 บาท
ความยาวสูงสุดของช่วงติดกันที่ Y เป็นคี่ทั้งหมด ถ้าไม่มีให้ 0
- z30p17 หน่วยส่งข่าว — การสื่อสารใช้รหัสซ้ำในช่วงเดียวกันไม่ได้ ให้เก็บช่วงล่าสุดที่ยาวที่สุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวของช่วงยาวที่สุดที่จบตรง i และไม่มีเลขซ้ำเลย
หาความยาวช่วง Y ติดกันยาวที่สุดที่อ่านกลับด้านแล้วเหมือนเดิม
- z30p18 ภารกิจเสบียง — ทีมเดินทางมีเสบียงหกหน่วยและเลือกวันเริ่มเดินได้เองสำหรับแต่ละวันสิ้นสุด
ให้ X เป็นค่าที่ตำแหน่ง i สำหรับ i ตั้งแต่ 1 ถึง n ให้ Y ที่ตำแหน่ง i เป็นความยาวช่วงติดกันยาวสุดที่จบที่ i และผลรวมไม่เกิน 6 ถ้าไม่มีให้ 0
หาความยาวน้อยที่สุดของช่วงติดกันที่ผลรวม Y อย่างน้อย 8 ถ้าไม่มีให้ 0