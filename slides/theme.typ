#set text(font:"Sarabun",lang:"th")
#let deck(world,topic,pages) = {
  let navy=rgb("1c2145")
  let violet=rgb("5338bc")
  let mint=rgb("87f2c6")
  set page(width:960pt,height:540pt,margin:(x:54pt,y:34pt),fill:rgb("f6f6ff"))
  set text(font:"Sarabun",lang:"th",size:23pt,fill:navy)
  set par(spacing:6pt,leading:0.48em,justify:false)
  for (i,p) in pages.enumerate() {
    if i>0 {pagebreak()}
    grid(columns:(1fr,auto),text(15pt,weight:"bold",fill:violet,"CODEQUEST    /    "+world),text(15pt,topic))
    v(13pt)
    grid(columns:(1fr,)*pages.len(),gutter:6pt,..range(pages.len()).map(j=>rect(width:100%,height:4pt,fill:if j<=i {violet} else {rgb("dedbf6")},stroke:none)))
    v(12pt)
    text(32pt,weight:"bold",p.at(0))
    v(14pt)
    let panel(title,body,dark:false,mono:false)=block(width:100%,fill:if dark {navy} else {white},radius:14pt,inset:(x:24pt,y:15pt))[
      #text(16pt,weight:"bold",fill:if dark {mint} else {violet},title)
      #v(9pt)
      #set text(fill:if dark {white} else {navy},size:if i==4 or body.len()>215 {19pt} else if body.len()>120 {21pt} else {23pt})
      #if mono {set par(leading:0.35em);text(if body.split("\n").len()>13 {11pt} else if body.split("\n").len()>11 {13pt} else {16pt},font:("Menlo","Sarabun"),body.split("\n").map(x=>text(x)).join(linebreak()))} else {body.split("\n").map(x=>text(x)).join(linebreak())}
    ]
    if i==1 {
      grid(columns:(1fr,1.4fr),gutter:18pt,panel(p.at(1),p.at(2),dark:true,mono:true),panel(p.at(3),p.at(4)))
    }else{
      panel(p.at(1),p.at(2))
      v(12pt)
      panel(p.at(3),p.at(4),dark:true)
    }
    place(bottom+right,dy:5pt,text(14pt,fill:violet,str(i+1)+"   /   "+str(pages.len())))
  }
}
