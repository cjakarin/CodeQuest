// CodeQuest Alpha / World 27.1 — independent, editable Typst deck
#let writer="จักริน ชวชาติ"
#set document(title: "Stack • กองจานและเกมลบคู่", author: writer)
#let ink=rgb("162346")
#let purple=rgb("5636ce")
#let lilac=rgb("e7e2ff")
#let milk=rgb("f5f6ff")
#let mint=rgb("89eed2")
#let green=rgb("006755")
#let orange=rgb("ffb68b")
#let red=rgb("a63920")
#let subtle=rgb("566183")
#set page(width:960pt,height:540pt,margin:0pt,fill:milk)
#set text(font:"Sarabun",lang:"th",size:23pt,fill:ink)
#set par(leading:0.49em,spacing:10pt)
#let at(x,y,b)=place(top+left,dx:x*1pt,dy:y*1pt,b)
#let t(s,z:23,c:ink,b:false)=text(size:z*1pt,fill:c,weight:if b {"bold"}else{"regular"},s)
#let mono(s,z:20,c:ink)=text(font:"Menlo",size:z*1pt,fill:c,s)
#let boxy(w,h,bg,r:16)=rect(width:w*1pt,height:h*1pt,fill:bg,stroke:none,radius:r*1pt)
#let panel(x,y,w,h,bg:white)=at(x,y,boxy(w,h,bg))
#let centerat(x,y,w,s)=at(x,y,block(width:w*1pt,align(center,s)))
#let tag(s,bg:lilac,fg:purple)=box(fill:bg,radius:8pt,inset:(x:13pt,y:7pt),t(s,z:17,c:fg,b:true))
#let page(i,label,title,sub,foot,body)={
 if i>1 {pagebreak()}
 at(44,24,t("CODEQUEST",z:17,c:purple,b:true))
 at(172,24,t("ALPHA     /     WORLD 27     /     STACK",z:16,c:subtle,b:true))
 at(515,22,t("ผู้แต่ง  "+writer,z:17,c:ink,b:true))
 at(750,22,block(width:166pt,align(right,t(label,z:17,c:purple,b:true))))
 for j in range(15){at(44+j*58.5,55,boxy(54,4,if j < i {purple}else{rgb("dcdef2")},r:2))}
 at(44,84,t(title,z:35,b:true))
 at(45,133,t(sub,z:21,c:subtle))
 body
 panel(44,461,872,54,bg:ink)
 at(62,478,t(foot,z:19,c:white,b:true))
 at(830,479,mono(str(i)+" / 15",z:15,c:mint))
}
#let card(x,y,w,h,title,detail,bg:white)={
 panel(x,y,w,h,bg:bg)
 at(x+20,y+19,t(title,z:23,c:purple,b:true))
 at(x+20,y+58,block(width:(w - 40)*1pt,t(detail,z:21)))
}
#let code(x,y,w,h,rows,z:18,step:30,hi:())={
 panel(x,y,w,h,bg:ink)
 for (j,row) in rows.enumerate(){
   let yy=y+17+j*step
   if j in hi {at(x+9,yy - 6,boxy(w - 18,step - 1,rgb("284b62"),r:5))}
   at(x+17,yy,mono(row,z:z,c:if j in hi {mint}else{white}))
 }
}
#let chip(x,y,w,h,v,active:false,bg:none)={
 let fill=if bg!=none {bg}else if active {mint}else{lilac}
 at(x,y,boxy(w,h,fill,r:8))
 centerat(x,y+(h - 20)/2,w,t(str(v),z:22,b:true))
}
// All piles are specified bottom first.
#let pile(x,y,items,w:124,h:43,mark:true)={
 at(x - 6,y,boxy(w+12,5,ink,r:2))
 if items.len()==0 {centerat(x,y - 42,w,t("ว่าง",z:22,c:subtle))}
 for (j,v) in items.enumerate(){
   let topmost=j==items.len()-1
   chip(x,y - (j+1)*h,w,h - 4,v,active:topmost)
   if topmost and mark {at(x+w+8,y - (j+1)*h+8,t("← ยอด",z:18,c:green,b:true))}
 }
}
#let arrow(x,y)=at(x,y,t("→",z:40,c:purple,b:true))
#let plate(x,y,color,num)={
 at(x+15,y+17,ellipse(width:246pt,height:55pt,fill:ink))
 at(x+4,y+5,ellipse(width:268pt,height:62pt,fill:color,stroke:3pt+ink))
 at(x,y,ellipse(width:276pt,height:56pt,fill:color,stroke:3pt+ink))
 at(x+37,y+8,ellipse(width:202pt,height:39pt,fill:white,stroke:1.5pt+ink))
 centerat(x,y+16,276,t(str(num),z:25,b:true))
}
#let compare(a,b,cmd,desc,extra)={
 panel(44,180,872,259)
 centerat(70,201,204,t("ก่อนทำ",z:19,c:subtle,b:true))
 centerat(650,201,204,t("หลังทำ",z:19,c:subtle,b:true))
 pile(110,410,a)
 pile(690,410,b)
 at(326,223,boxy(290,66,ink))
 centerat(326,244,290,mono(cmd,z:23,c:mint))
 arrow(451,294)
 centerat(305,354,332,t(desc,z:22,c:purple,b:true))
 centerat(298,391,346,t(extra,z:18,c:subtle))
}
#page(1,"เริ่มจากของใกล้ตัว","Stack  •  หยิบจานใบไหนก่อนดี","ลองนึกว่ามีจาน 3 ใบ วางซ้อนกันทีละใบ และหยิบได้จากข้างบนเท่านั้น","ลองตอบก่อนพลิกหน้า    ถ้าหยิบออก 2 ใบ จานหมายเลขใดจะเหลืออยู่")[
 #panel(44,180,474,259)
 #plate(78,327,lilac,1)
 #plate(78,268,orange,2)
 #plate(78,209,mint,3)
 #at(369,229,t("← วางทีหลัง",z:19,c:green,b:true))
 #at(369,347,t("← วางก่อน",z:19,c:subtle,b:true))
 #at(550,190,tag("ภารกิจวันนี้"))
 #at(550,245,t("วาง 1 แล้ว 2 แล้ว 3",z:29,b:true))
 #at(550,301,block(width:355pt)[ก่อนอ่านต่อ ลองใช้เหรียญหรือฝาขวด 3 ชิ้นแทนจาน แล้วหยิบออกจากยอดทีละชิ้น])
]
#page(2,"ภาพจำ","เข้าหลัง ออกก่อน","กติกานี้เรียกว่า Last In, First Out หรือ LIFO  •  ตัวล่าสุดที่ยังอยู่จะออกก่อน","เฉลย    หยิบ 3 ก่อน ตามด้วย 2 จึงเหลือ 1 ที่ก้นกอง")[
 #for (j,a) in ((1,2,3),(1,2),(1,)).enumerate(){
   let x=44+j*302
   panel(x,180,268,259)
   centerat(x,202,268,t(("เริ่มต้น","หยิบ 3 ออก","หยิบ 2 ออก").at(j),z:22,b:true))
   pile(x+52,413,a,h:48)
 }
 #arrow(293,295)
 #arrow(595,295)
]
#page(3,"คำสั่ง 01","push(x)  •  วางของใหม่บนยอด","ใช้ #include <stack> และ using namespace std; แล้วประกาศ stack<int> s; ใน main","จำไว้    push เพิ่มขนาดกอง 1 เสมอ แม้ค่าที่ใส่จะซ้ำกับยอดเดิม")[
 #compare((1,2),(1,2,3),"s.push(3);","3 กลายเป็นยอดใหม่","ขนาดเปลี่ยนจาก 2 เป็น 3")
]
#page(4,"คำสั่ง 02","top()  •  ดูว่าอะไรอยู่บนสุด","ถ้าอยากรู้ค่าบนยอดโดยเก็บของทุกชิ้นไว้ ให้ใช้ top() เมื่อกองมีของ","ลองคิด    ถ้าเรียก top() อีกครั้งทันที จะได้ 3 เหมือนเดิม เพราะกองยังไม่เปลี่ยน")[
 #compare((1,2,3),(1,2,3),"int x = s.top();","ตัวแปร x ได้ค่า 3","ขนาดยังเป็น 3")
]
#page(5,"คำสั่ง 03","pop()  •  หยิบของบนสุดออก","ถ้าต้องการเก็บค่าที่จะหยิบ ให้ใช้ top() อ่านเก็บไว้ก่อน แล้วค่อย pop()","ระวัง    pop() ไม่คืนค่า จึงเขียน int x = s.pop(); ไม่ได้")[
 #compare((1,2,3),(1,2),"s.pop();","3 ออกจากกอง","ยอดใหม่คือ 2 และขนาดเหลือ 2")
]
#page(6,"ความปลอดภัย","กองว่างแล้ว ทำอย่างไรต่อ","empty() ถามว่าว่างไหม ส่วน size() บอกจำนวนของในกอง ทั้งคู่ใช้ได้แม้กองว่าง","เครื่องหมาย ! แปลว่า “ไม่”    ดังนั้น !s.empty() เป็นจริงเมื่อกองมีของ")[
 #panel(44,180,390,259)
 #pile(82,302,(),w:110)
 #pile(263,302,(8,),w:110,mark:false)
 #for (j,a) in (("true","0"),("false","1")).enumerate(){
   centerat(55+j*181,337,164,mono("empty() "+a.first(),z:17))
   centerat(55+j*181,377,164,mono("size()  "+a.last(),z:17))
 }
 #code(454,180,462,166,("if (!s.empty()) {","    cout << s.top();","    s.pop();","}"),z:21,step:35,hi:(0,))
 #at(461,365,block(width:450pt)[ถ้ากองว่าง ให้ข้ามทั้งสองคำสั่ง เพราะไม่มีชิ้นบนสุดให้อ่านหรือหยิบ])
]
#page(7,"ฝึกด้วยตัวเอง","หยุดสักครู่ แล้วทายผลโค้ด","เริ่มจากกองว่าง วาดกองลงกระดาษหลังทำแต่ละบรรทัด แล้วค่อยเลือกคำตอบ","ก่อนเปิดเฉลย    วงบรรทัดที่เปลี่ยนกอง แล้วขีดเส้นใต้บรรทัดที่พิมพ์ค่า")[
 #code(44,180,433,259,("stack<int> s;","s.push(4);","s.push(7);","cout << s.top() << ' ';","s.pop();","s.push(2);","cout << s.size();"),z:19,step:33,hi:(3,6))
 #panel(494,180,422,259)
 #at(518,202,t("หน้าจอจะแสดงอะไร",z:24,b:true))
 #for (j,v) in ("7   2","4   2","7   3").enumerate(){
  chip(523,253+54*j,45,43,("ก","ข","ค").at(j))
  at(597,263+54*j,mono(v,z:22))
 }
]
#page(8,"ตรวจคำตอบ","ข้อ ก  •  หน้าจอแสดง 7  2","อ่านจากซ้ายไปขวา สีเขียวบอกยอดของกองในแต่ละจังหวะ","ค่าแรกมาจากยอด 7 ส่วนค่าที่สองมาจากจำนวนของที่เหลือ 2 ชิ้น")[
 #for (j,a) in ((4,),(4,7),(4,7),(4,),(4,2),(4,2)).enumerate(){
   let x=44+j*147
   panel(x,180,137,259)
   centerat(x,205,137,mono(("push(4)","push(7)","top()","pop()","push(2)","size()").at(j),z:17))
   pile(x+24,355,a,w:89,mark:false)
   centerat(x,387,137,t(("เพิ่ม","เพิ่ม","พิมพ์ 7","ลบ","เพิ่ม","พิมพ์ 2").at(j),z:19,c:if j in (2,5) {green}else{subtle},b:true))
 }
]
#page(9,"เลือกเครื่องมือ","เมื่อไรควรนึกถึง Stack","ถามตัวเองว่า ถ้าต้องย้อนกลับ เราต้องจัดการสิ่งล่าสุดที่ยังค้างอยู่ก่อนหรือเปล่า","ถ้างานที่มาก่อนต้องได้ทำก่อน เช่น คนต่อคิวซื้อขนม ให้ลองนึกถึง Queue")[
 #panel(44,180,426,259)
 #at(67,202,t("ย้อนการวาดรูป",z:25,b:true))
 #pile(85,404,("วาดบ้าน","เติมสี","วาดดาว"),w:144,mark:false)
 #at(250,271,block(width:193pt)[กด Undo หนึ่งครั้ง ดาวจะหาย แต่สีบ้านยังอยู่])
 #panel(488,180,428,259)
 #at(511,202,t("จับคู่วงเล็บ",z:25,b:true))
 #for (j,v) in ("(","[","]",")").enumerate(){
  chip(522+j*90,258,72,55,v,bg:if j in (1,2){mint}else{lilac})
 }
 #at(514,342,block(width:373pt)[ปิดวงเล็บเหลี่ยมที่เปิดล่าสุดก่อน จึงกลับไปปิดวงเล็บกลมได้])
]
#page(10,"เกมลบคู่","เลขเหมือนกันที่ยอด หายไปเป็นคู่","เริ่มจากกองว่าง อ่านเลขทีละตัวจากซ้ายไปขวา หลังทำแต่ละรอบให้จดขนาดกองเป็น Y","ลองวาดเอง    เมื่อรับ 3   1   1   3   2 ตามลำดับ จะเหลือเลขอะไรในกอง")[
 #for (j,a) in ((3,1),(3,1)).enumerate(){
   let x=44+445*j
   panel(x,180,427,259)
   at(x+17,201,tag(if j==0 {"ต่างกัน → วางเพิ่ม"}else{"ตรงกัน → หยิบออก"},bg:if j==0 {lilac}else{mint},fg:if j==0 {purple}else{green}))
   pile(x+36,383,a,w:92,h:41,mark:false)
   pile(x+299,383,if j==0 {(3,1,2)}else{(3,)},w:92,h:41,mark:false)
   centerat(x+132,273,161,t(if j==0 {"รับ 2"}else{"รับ 1"},z:21,b:true))
   arrow(x+191,307)
   centerat(x,406,427,t(if j==0 {"ถ้ากองว่าง ให้วางเลขใหม่ได้เลย"}else{"ทิ้งเลขใหม่ด้วย ไม่ต้องวางซ้ำ"},z:17,c:subtle))
 }
]
#page(11,"ไล่ทีละขั้น","เลข 3 กลับมาอยู่บนยอดได้อย่างไร","รอบที่ 3 เลข 1 ทั้งคู่หายไป จึงเห็น 3 ที่ซ่อนอยู่ พอรับ 3 อีกตัว กองก็ว่าง","เฉลย    Y = 1, 2, 1, 0, 1    กองสุดท้ายเหลือเลข 2 เพียงตัวเดียว")[
 #for (j,a) in ((3,),(3,1),(3,),(),(2,)).enumerate(){
   let x=44+177*j
   panel(x,180,164,259,bg:if j==2 {lilac}else{white})
   centerat(x,200,164,t("รับ "+str((3,1,1,3,2).at(j)),z:23,b:true))
   centerat(x,242,164,mono(("push(3)","push(1)","pop()","pop()","push(2)").at(j),z:17,c:purple))
   pile(x+32,375,a,w:100,mark:false)
   centerat(x,399,164,mono("Y = "+str(a.len()),z:18))
 }
]
#page(12,"จากภาพสู่โค้ด","แปลงกติกาลบคู่เป็น C++17","สมมติว่าอ่านเลขเก็บไว้ใน x[1] ถึง x[n] แล้ว และเตรียม y จำนวน n + 1 ช่อง","แต่ละรอบเพิ่มหรือลบเพียงครั้งเดียว ใช้เวลา O(n) และเก็บได้มากสุด n ตัว")[
 #code(44,180,550,259,("stack<long long> numberStack;","for (int i = 1; i <= n; i++) {","  if (!numberStack.empty() &&","      numberStack.top() == x[i]) {","    numberStack.pop();","  } else {","    numberStack.push(x[i]);","  }","  y[i] = numberStack.size();","}"),z:17,step:23,hi:(2,8))
 #at(619,189,tag("อ่านเงื่อนไขจากซ้าย"))
 #at(621,244,block(width:291pt,t("ถ้ากองว่าง C++ จะหยุดที่ด้านซ้ายของ && ทำให้ไม่เรียก top() บนกองว่าง",z:21)))
 #at(621,361,block(width:289pt,t("จดขนาดหลังทำคำสั่ง จึงได้ Y ตรงกับภาพหน้าก่อน",z:21,c:green,b:true)))
]
#page(13,"ฝึกจับผิด","โปรแกรมนี้พลาดตั้งแต่เลขตัวแรก","ลองรับ 5 เมื่อกองยังว่าง บรรทัดที่ไฮไลต์จะเรียกคำสั่งใดก่อน","ลองอีกกรณี    รับ 5 แล้ว 5 อีกครั้ง คู่แรกต้องหายหมด จึงได้ Y เป็น 1 แล้ว 0")[
 #code(44,180,514,109,("if (s.top() == x && !s.empty()) {","  s.pop();","}"),z:17,step:26,hi:(0,))
 #code(44,304,514,135,("if (!s.empty() && s.top() == x) {","  s.pop();","} else {","  s.push(x);","}"),z:16,step:21,hi:(0,))
 #at(582,186,tag("จุดผิด",bg:rgb("ffe2d5"),fg:red))
 #at(583,232,block(width:320pt,t("อ่านยอดก่อนเช็กกองว่าง ทำให้พฤติกรรมไม่ถูกกำหนด",z:20)))
 #at(582,312,tag("วิธีแก้",bg:mint,fg:green))
 #at(583,361,block(width:320pt,t("ตรวจว่ามีของก่อน แล้วเทียบยอด ถ้าไม่ตรงให้วางเลขใหม่",z:20)))
]
#page(14,"โจทย์ในระบบ","เกมลบคู่  •  รหัสผ่านประตู","นับรอบที่ขนาดกอง Y หารด้วยเลขรอบ i ลงตัว เริ่มจากรอบที่ 1 และนับขนาด 0 ด้วย","ลองต่อ    ถ้ารับ 1  2  3  4  5  6 จะนับได้กี่รอบ  •  พลิกหน้าตรวจคำตอบ")[
 #panel(44,180,395,262)
 #for (r,row) in (("รอบ i","1","2","3","4"),("รับเลข","5","5","5","3"),("ขนาด Y","1","0","1","2"),("Y % i","0","0","1","2")).enumerate(){
  let y=192+49*r
  at(60,y+8,t(row.first(),z:19,b:true))
  for j in range(4){chip(154+68*j,y,60,42,row.at(j+1),active:r==3 and j < 2)}
 }
 #at(62,396,t("นับรอบที่ 1 และ 2 ตอบ 2",z:21,b:true))
 #code(452,180,464,262,("long long answer = 0;","for (int i = 1; i <= n; i++) {","  if (y[i] % i == 0) {","    answer += 1;","  }","}","cout << answer;"),z:18,step:32,hi:(2,3))
]
#page(15,"สรุปเก็บไว้ทบทวน","จำให้ได้ 5 คำสั่ง แล้วลองเขียนเอง","เฉลยหน้าก่อน  •  ไม่มีคู่ซ้ำ ขนาดกองเท่ากับเลขรอบเสมอ จึงหารลงตัวครบทั้ง 6 รอบ","กลับไป World 27 บทที่ 1 แล้วลองส่งข้อแรก หากติดให้เปิดเฉลยทีละขั้นเทียบกับภาพ")[
 #panel(44,180,530,259)
 #for (j,p) in (("s.push(x)","วาง x บนยอด"),("s.top()","อ่านยอด กองเท่าเดิม"),("s.pop()","เอายอดออก 1 ตัว"),("s.empty()","ว่างอยู่หรือเปล่า"),("s.size()","ตอนนี้มีกี่ตัว")).enumerate(){
   let y=194+j*47
   at(63,y,boxy(158,39,if j in (1,2){mint}else{lilac},r:7))
   at(75,y+9,mono(p.first(),z:18))
   at(241,y+7,t(p.last(),z:20))
 }
 #at(600,190,tag("เช็กตัวเองก่อนส่ง"))
 #at(603,245,block(width:310pt)[
   *1.* เริ่มจากกองว่างได้ไหม? \
   #v(10pt)
   *2.* เช็กก่อนอ่านหรือลบหรือยัง? \
   #v(10pt)
   *3.* จดขนาดหลังทำทุกครั้งไหม?
 ])
]
