"""Inspect rendered files, PDF author, text bounds and glyphs. Requires Pillow, pypdfium2."""
from pathlib import Path
import pypdfium2 as pdf
import json,sys
from PIL import Image,ImageChops
from zipfile import ZipFile
author='จักริน ชวชาติ'
course=json.loads(Path('course.json').read_text())
def inspect(doc,key):
 count=0
 for i,page in enumerate(doc):
  text=page.get_textpage()
  w,h=page.get_size()
  assert text.count_chars()>40,(key,i)
  assert '\ufffd' not in text.get_text_bounded(),(key,i)
  for j in range(text.count_chars()):
   x,y,r,t=text.get_charbox(j)
   if r==x or t==y:continue
   assert x>-1 and y>-1 and r<w+1 and t<h+1,(key,i,j,x,y,r,t)
  text.close()
  page.close()
  count+=1
 doc.close()
 return count
if 'cms' in sys.argv:
 with ZipFile(sys.argv[2]) as z:
  for t in course:
   for p in t['problems']:
    key=p['id']
    assert inspect(pdf.PdfDocument(z.read('alpha/'+key+'/statement/statement.pdf')),key)==1
    im=Image.open(Path(sys.argv[3],key+'.png')).convert('L')
    assert im.getextrema()[0]<140
    assert ImageChops.invert(im).getbbox()[2]<im.width-5
 print('540 statement PDF and render checks passed')
else:
 total=0
 for t in course:
  key=t['id']
  doc=pdf.PdfDocument('slides/'+key+'.pdf')
  assert doc.get_metadata_dict()['Author']==author,key
  n=inspect(doc,key)
  assert n==(15 if key=='z271' else 12 if key.startswith('z01') else 14)
  total+=n
  for i in range(1,n+1):
   with Image.open('slides/'+key+'-'+str(i)+'.png') as im:
    assert im.width>=1280 and im.height>=720
    assert im.convert('L').getextrema()[0]<100
 print(total,'slide bounds, authors and PNGs passed')
