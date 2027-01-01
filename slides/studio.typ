#import "first.typ": *
#let fit(x,y,w,h,s,z:24,b:false,c:ink)=at(x,y,context {
 let best=none
 for k in range(z,15,step:-1){
  let a=block(width:w*1pt,t(s,z:k,b:b,c:c))
  if measure(a).height <= h*1pt {best=a;break}
 }
 assert(best!=none,message:s)
 best
})
#let pane(x,y,w,h,label,body,bg:white)={
 panel(x,y,w,h,bg:bg)
 at(x+22,y+19,tag(label))
 fit(x+22,y+73,w - 44,h - 86,body)
}
#let pair(a,b)={pane(44,178,422,258,..a);pane(484,178,432,258,..b,bg:mint)}
#let strip(y,label,vs,hi:-1)={
 at(65,y+16,t(label,z:20,b:true))
 let step=calc.min(164,676/vs.len())
 for (j,v) in vs.enumerate(){chip(216+j*step,y,step - 10,55,v,bg:if hi==j{orange}else if hi==-2{mint}else{lilac})}
}
#let deck(d)={
 let f(i,l,title,sub,foot,content)=frame(d.num,i,l,title,sub,foot,content,world:d.world,pages:14)
 let a=d.data.first()
 let small=d.small
 let pre=if small {"อ่านค่า a  b  c จากซ้ายไปขวา"}else if int(d.world) < 12{"อ่าน value ทีละค่า แล้วจด current ของแต่ละรอบลงกระดาษ"}else if d.world=="14"{"อ่านตารางโดยเริ่มแถวและคอลัมน์ที่ 1"}else if d.world=="13"{"แปลงตัวอักษรเป็นรหัสก่อน โดย A = 1   B = 2   C = 3"}else{"เริ่มนับตำแหน่งที่ 1 และเตรียม Y ทุกช่องให้เป็น 0"}
 f(1,"ภารกิจ",d.name,d.unit,"คิดก่อนเปิดหน้าใหม่    ข้อมูลส่วนไหนจำเป็นต่อการหาคำตอบ",pair(("เรื่องที่ต้องรู้",d.body),("เป้าหมายวันนี้",d.rule)))
 let warm=d.warm
 f(2,"ฝึกด้วยมือ","ลองคิดก่อนอ่านโค้ด",warm.question,"เขียนคำตอบลงกระดาษ ถ้าติดให้ลองทำตามคำชี้แนะด้านขวา",{
  pane(44,178,422,258,"ข้อมูลชุดเล็ก",warm.data+"\n"+d.rule)
  pane(484,178,432,258,"ลองเริ่มตรงนี้",warm.clue,bg:mint)
 })
 f(3,"ตรวจด้วยมือ","ลองเทียบทีละขั้น",warm.data,"อธิบายให้ตัวเองฟังว่าทำไมจึงได้คำตอบนี้ แล้วลองเปลี่ยนข้อมูลหนึ่งตัว",{
  panel(44,178,872,258)
  at(68,198,tag("วิธีคิด"))
  fit(68,260,600,150,warm.reason,z:25)
  at(705,224,tag("คำตอบ",bg:orange,fg:ink))
  chip(705,285,156,78,warm.answer,active:true)
 })
 f(4,"อ่านข้อมูล","มองข้อมูลให้เป็นช่อง",pre,"ช่องสีส้มคือข้อมูลตำแหน่งแรก    ลองชี้ให้ถูกว่าตัวเลขใดเป็นค่า ตัวเลขใดเป็นตำแหน่ง",{
  panel(44,178,872,257)
  if d.world=="14"{
   for (j,row) in a.x.enumerate(){strip(193+j*81,"แถว "+str(j+1),row,hi:if j==0{0}else{-1})}
  }else{
   strip(200,if small{"ตัวแปร"}else{"ตำแหน่ง"},d.keys)
   strip(278,if small{"ค่า"}else{"X"},a.x,hi:0)
   fit(65,355,810,68,d.rule,z:21)
  }
 })
 f(5,"วางแผน","จากข้อมูลไปสู่คำตอบ",d.name,"ลองอธิบายกฎด้วยคำพูดของตัวเองก่อนเขียน C++",pair(("สิ่งที่ต้องหา",d.rule),("เหตุผลที่ใช้วิธีนี้",d.why)))
 f(6,"อ่านโค้ด","ลองเป็นคอมพิวเตอร์",pre,d.ask,{
  let n=d.code.len()
  if n>12 {
   let cut=calc.ceil(n/2)
   let z=calc.min(17,calc.floor(390/d.cols/0.61),calc.floor(232/cut) - 2)
   let step=calc.min(30,calc.floor(232/cut))
   code(44,178,428,262,d.code.slice(0,cut),step:step,z:z)
   code(488,178,428,262,d.code.slice(cut),step:step,z:z,hi:(n - cut - 1,))
  }else{
   let step=calc.min(37,calc.floor(235/n))
   let w=541
   code(44,178,w,262,d.code,step:step,z:calc.min(19,step - 2,calc.floor((w - 35)/d.cols/0.61)),hi:(n - 1,))
   pane(w+60,178,856 - w,262,"บรรทัดสีเขียว","อ่านทีละบรรทัด จดค่าที่เปลี่ยน แล้วดูว่า cout แสดงค่าใด")
  }
 })
 f(7,"ทายผล","โปรแกรมจะพิมพ์อะไร","ใช้ข้อมูลจากหน้า 4 และคำสั่งจากหน้า 6","เลือกคำตอบไว้หนึ่งข้อ แล้วเปิดหน้าถัดไปเพื่อตรวจวิธีคิด",{
  pane(44,178,429,258,"ข้อมูลที่ใช้",a.input+"\n"+d.ask)
  panel(492,178,424,258)
  for (j,v) in d.choices.enumerate(){chip(521,202+j*74,54,54,("ก","ข","ค").at(j));at(603,216+j*74,mono(v,z:23))}
 })
 f(8,"ตรวจคำตอบ","เฉลย  "+d.answer,"สีส้มคือค่าที่โปรแกรมเลือกแสดง",if small{"ลองแทนค่าทุกตัวก่อนคำนวณ"}else{"แยกค่าที่คำนวณไว้ใน Y ออกจากตำแหน่งที่ cout ถาม"},{
  panel(44,178,872,257)
  strip(202,if small{"ค่าเริ่มต้น"}else{"ตำแหน่ง"},if small{a.x}else{d.keys})
  strip(277,if small{"ผลลัพธ์"}else{"Y"},a.values,hi:d.idx)
  fit(65,352,815,68,d.explain,z:21)
 })
 if d.trace.len()>0 {
  f(9,"ย้อนดูแต่ละรอบ","ค่า Y หลังจบแต่ละรอบ","อ่านจากบนลงล่าง สีส้มระบุช่อง i ในรอบนั้น ช่องที่ยังไม่คำนวณเริ่มด้วย 0","สังเกตว่าค่าใดเปลี่ยนจากแถวก่อนหน้า แล้วลองไล่เองด้วยข้อมูลอีกชุด",{
   panel(44,178,872,264)
   for (j,row) in d.trace.enumerate(){strip(188+j*63,"i = "+str(j+1),row,hi:j)}
  })
 }else{
  f(9,"เปลี่ยนข้อมูล","ถ้าใส่ข้อมูลอีกชุดจะเกิดอะไรขึ้น","ลองแทนค่าด้วยข้อมูลทางซ้าย แล้วตรวจผลทางขวา","สลับข้อมูลสองตัวแล้วลองอีกครั้ง ผลที่ออกมายังเหมือนเดิมไหม",pair(("ข้อมูลเข้า",d.data.at(1).input),("ผลที่คำนวณได้",d.data.at(1).values.join("   ")+"\n"+if small{"อีกวิธีหนึ่งใช้ "+d.variant}else{d.rule})))
 }
 f(10,"ตารางไล่ค่า","ลองเทียบสี่กรณี",if small{"คอลัมน์สุดท้ายคือค่า s"}else{"คอลัมน์สุดท้ายแสดง Y ครบทุกช่อง เรียงตามตำแหน่ง"},"ลองทำซ้ำโดยเปลี่ยนข้อมูลเพียงหนึ่งค่า แล้วดูว่าช่องใดเปลี่ยนตาม",{
  panel(44,178,872,260)
  for (j,row) in d.data.enumerate(){
   let y=190+j*60
   chip(61,y,57,49,j+1)
   fit(139,y+9,382,42,row.compact,z:20)
   at(536,y,boxy(357,49,mint,r:8))
   fit(554,y+10,330,38,row.values.join("   "),z:20,b:true)
  }
 })
 f(11,"ระวังจุดพลาด",d.trap,"ก่อนส่งตรวจ ลองหาข้อมูลที่ทำให้วิธีคิดสองแบบได้คำตอบต่างกัน","ถ้าผลผิด ให้ย้อนหาคำสั่งแรกที่ให้ค่าต่างจากกระดาษ",pair(("ตัวอย่างตรวจความเข้าใจ",d.care),("เตรียมรับโจทย์ฝึก",d.question)))
 f(12,"ลองโจทย์จริง",d.practice,"อ่านเงื่อนไขต่อไปนี้ แล้วลองคำนวณจากข้อมูลด้านขวา","เขียนคำตอบลงกระดาษก่อนพลิกหน้า",pair(("งานของเรา",d.goal),("ข้อมูลตัวอย่าง",d.sample)))
 f(13,"ตรวจวิธีคิด","คำตอบของตัวอย่าง  •  "+d.result,d.practice,"ลองแก้โจทย์ในระบบด้วยตัวเอง แล้วเปลี่ยนอินพุตในห้องทดลองหลังเปิดเฉลย",pair(("คำนวณทีละส่วน",d.example),("เหตุผล",d.tip)))
 f(14,"ก่อนออกฝึก","พร้อมลงมือแล้ว",d.name+"   /   "+d.unit,"ทำทีละข้อ    อ่านผลตรวจและกลับมาทบทวนหลังผ่านไป 7 วัน",{
  for (j,row) in d.plan.enumerate(){
   let y=177+87*j
   panel(44,y,872,78)
   chip(61,y+13,100,52,row.first(),active:j==2)
   fit(181,y+20,714,49,row.last(),z:21,b:true)
  }
 })
}
