// CodeQuest Alpha / World 01 — independent, editable Typst deck
#let writer="จักริน ชวชาติ"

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
#let frame(unit,i,label,title,sub,foot,body,world:"01",pages:12)={
 if i>1 {pagebreak()}
 at(44,24,t("CODEQUEST",z:17,c:purple,b:true))
 at(172,24,t("ALPHA     /     WORLD "+world+"     /     0"+str(unit),z:16,c:subtle,b:true))
 at(515,22,t("ผู้แต่ง  "+writer,z:17,c:ink,b:true))
 at(750,22,block(width:166pt,align(right,t(label,z:17,c:purple,b:true))))
 for j in range(pages){at(44+j*876/pages,55,boxy(876/pages - 5,4,if j < i {purple}else{rgb("dcdef2")},r:2))}
 at(44,84,t(title,z:35,b:true))
 at(45,133,t(sub,z:21,c:subtle))
 body
 panel(44,461,872,54,bg:ink)
 at(62,478,t(foot,z:19,c:white,b:true))
 at(830,479,mono(str(i)+" / "+str(pages),z:15,c:mint))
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
#let chain(items,why)={
 for (j,row) in items.enumerate(){
  let x=44+299*j
  panel(x,181,274,252)
  centerat(x,205,274,t(row.first(),z:21,c:subtle,b:true))
  chip(x+20,258,234,72,row.at(1),bg:(lilac,orange,mint).at(j))
  centerat(x+8,362,258,t(row.last(),z:19,b:true))
  if j < 2 {at(x+267,276,t("→",z:34,c:purple,b:true))}
 }
}
#let route(i,part,title,sub,foot,a,b,c)=frame(i,part,"ลองไล่ทีละขั้น",title,sub,foot,chain((a,b,c),none))
#let explain(i,part,title,sub,foot,lines,focus,a,b)=frame(i,part,"ลงมือเขียน",title,sub,foot,{
 code(44,180,463,258,lines,z:17,step:27,hi:focus)
 card(523,180,393,121,a.first(),a.last())
 card(523,314,393,124,b.first(),b.last(),bg:lilac)
})
#let tablepage(i,part,title,sub,foot,rows)=frame(i,part,"ตารางไล่ค่า",title,sub,foot,{
 panel(44,180,872,260)
 let h=232/rows.len()
 for (r,row) in rows.enumerate(){
  for (j,v) in row.enumerate(){
   let x=(58,397,644).at(j)
   let w=(331,239,258).at(j)
   let y=194+r*h
   at(x,y,boxy(w,h - 5,if r==0 {ink}else if j==2 {mint}else{milk},r:7))
   centerat(x,y+h/2 - 13,w,t(v,z:19,c:if r==0{white}else{ink},b:r==0))
  }
 }
})
#let quiz(i,part,title,sub,foot,lines,options)=frame(i,part,"หยุดก่อนดูเฉลย",title,sub,foot,{
 code(44,181,454,253,lines,z:19,step:34)
 panel(514,181,402,253)
 at(539,204,t("เลือกคำตอบเดียว",b:true))
 for (j,v) in options.enumerate(){
  chip(539,254+j*54,46,43,("ก","ข","ค").at(j))
  at(609,265+j*54,mono(v,z:19))
 }
})
#let recap(i,part,title,sub,foot,rows)=frame(i,part,"สรุปก่อนฝึก",title,sub,foot,{
 for (j,row) in rows.enumerate(){
  let y=177+j*89
  panel(44,y,872,79)
  chip(62,y+12,53,54,j+1,active:j==2)
  at(139,y+27,t(row.first(),z:21,b:true,c:purple))
  at(370,y+27,t(row.last(),z:20))
 }
})
