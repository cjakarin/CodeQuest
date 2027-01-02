"""Reviewed upper bounds for the two shipped programs, by world and slot.
Scale n, hold the stated value alphabet fixed. Scale input-sized buffers with n.
"""
from pathlib import Path
import json,hashlib,collections
# Entries not listed are straight-line (W1-6) or a bounded number of scans.
square={11:[3,10,15,18],12:[4,6,11,16,18],13:[3,10,15,18],14:range(1,19),
15:[17],16:[3,10,15,17,18],17:[18],18:[18],20:[17,18],21:[17],
22:[4,6,11,16,18],23:[3,10,15,18],24:[2,4,6,9,11,14,16,17],
25:[3,10,15,18],26:[3,10,13,14,15,17,18],27:[13,14],29:[14,17],30:[13]}
cube={19:[18],24:[1,8,13],30:[17]}
sorting={22:[1,2,3,5,7,8,9,10,12,13,14,15,17],25:[1,8,13],27:[17],29:[18]}
alt_square={12:[2,3,9,10,14,15,18],13:range(1,19),14:range(1,19),15:[3,10,15,17,18],
16:[5,7,12,17,18],17:[1,8,13,18],18:[2,9,14,18],19:[2,3,9,10,14,15],
20:[2,9,14,17,18],21:[5,7,12,17],22:[1,2,3,8,9,10,13,14,15,18],
24:[2,9,13,14,17],25:[1,2,8,9,13,14],26:[2,3,9,10,13,14,15,17,18],
27:[2,3,4,6,9,10,11,13,14,15,16,18],28:[1,8,13],29:[2,3,9,10,14,15,17,18],30:[2,4,6,9,11,14,16]}
alt_cube={14:[3,10,15,18],19:[18],30:[17]}
def bound(w,i,alt):
    if w<=6:return '1'
    if i in (alt_cube if alt else cube).get(w,[]):return 'n³'
    if i in (alt_square if alt else square).get(w,[]):return 'n²'
    if alt and ((w==29 and i in (4,6,11,16)) or (w==30 and i in (1,8,13))):return 'n² log n'
    if i in ({27:[17]} if alt else sorting).get(w,[]):return 'n log n'
    return 'n'
def reason(w,i,t):
    if w<=6:return 'อ่านจำนวนเต็มตามจำนวนช่องที่กำหนด ทำงานตามสูตรหรือเงื่อนไขจำนวนคงที่'
    if w==14:return 'การอ่านตารางต้องผ่าน n แถว แถวละ n ช่อง และเก็บข้อมูลทั้งตาราง'
    if t=='n³':return 'สำหรับแต่ละปลายช่วง มีจุดเริ่มได้ถึง n จุด และอาจตรวจอีก n คู่ต่อช่วง' if w!=24 else 'สำหรับแต่ละตำแหน่ง i ตรวจทุกคู่ใน i ตัวแรก รวมจำนวนคู่ตลอดทุกตำแหน่ง'
    if t=='n²':
        if w==23:return 'แต่ละตำแหน่งเรียกฟังก์ชันแบ่งช่วงจนถึงสมาชิกเดี่ยว งานรวมต่อช่วงเป็นสัดส่วนกับความยาวช่วง'
        if w==25:return 'find อาจเดินผ่านหลายตำแหน่ง และถูกเรียกซ้ำสำหรับสมาชิกทุกตัว'
        if w==26 and i in [3,10,15,18]:return 'next บน list ต้องเดินทีละโหนด แม้การแทรกเมื่อรู้ตำแหน่งแล้วใช้เวลาคงที่'
        if w==11:return 'รอบที่ i มี i แถว และแต่ละแถวมีไม่เกิน 50 ช่อง รวมจำนวนแถว 1 ถึง n'
        return 'สำหรับแต่ละตำแหน่งอาจต้องตรวจตำแหน่งอื่นอีกถึง n ครั้ง นี่คือขอบบนของวิธีนี้'
    if t=='n log n':return 'เรียงลำดับข้อมูลหนึ่งครั้ง งานที่เหลือเป็นการไล่ดูข้อมูลหรือค้นหาครั้งละไม่เกินระดับลอการิทึม'
    if w==11:return 'จำนวนรอบที่ขึ้นกับค่าที่อ่านถูกจำกัดด้วย 50 ต่อแกน วงนอกอ่าน n ค่า'
    if w==19 and i in [2,9,14]:return 'ค่าที่คูณสองไม่เริ่มใหม่ในแต่ละรอบ จึงเพิ่มเพียงระดับ log ของผลรวมตลอดการสแกน'
    if w in [19,20,23]:return 'ค่าของสมาชิกจำกัดที่ 50 งานที่ขึ้นกับค่าของสมาชิกจึงมีเพดานคงที่เมื่อเพิ่มจำนวนสมาชิก'
    if w==24 and i in [3,10,15,18]:return 'ลองเลือกจาก m ตัว ใช้เวลา O(n m 2^m) แต่ m ไม่เกิน 6 จึงมีเพดานต่อรอบ'
    if w==27:return 'แต่ละตำแหน่งใส่ลงกองได้ครั้งเดียว และเมื่อนำออกแล้วจะไม่นำตำแหน่งเดิมออกซ้ำ'
    if w==28:return 'การเพิ่มและนำออกที่ปลายคิวทำได้ในเวลาคงที่ แต่ละตำแหน่งถูกนำออกได้ไม่เกินครั้งเดียว'
    if w in [25,26,29] and i in [4,5,6,7,11,12,16]:return 'จำนวนค่าที่แตกต่างมีไม่เกิน 50 งานต่อสมาชิกจึงมีเพดานคงที่ตามขอบเขตโจทย์'
    if w==30 and i in [1,8]:return 'เก็บเพียงสามค่าสูงสุด การค้นหาและเลื่อนสมาชิกจึงทำกับข้อมูลไม่เกินสี่ตัว'
    return 'ไล่ข้อมูลจำนวนรอบคงที่ หรือเลื่อนขอบช่วงไปข้างหน้าเท่านั้น งานรวมจึงโตตามจำนวนสมาชิก'
def generate():
    out={}
    for t in json.load(open('course.json')):
        for p in t['problems']:
            k=p['id']; w=t['world']; i=p['slot']; assert k=='z%02dp%02d'%(w,i)
            times=[bound(w,i,a) for a in [False,True]]
            path=Path('quest')/k
            hashes=[hashlib.sha256((path/(s+'.cpp')).read_bytes()).hexdigest() for s in ['solution','alternative']]
            unit='จำนวนช่องคงที่' if w<=6 else 'n = จำนวนแถวและคอลัมน์ต่อด้าน' if w==14 else 'n = ความยาวข้อความ' if w==13 else 'n = จำนวนสมาชิก โดยตรึงค่าแต่ละตัวที่ 1–50'
            out[k]=dict(times=times,hashes=hashes,unit=unit,space='1' if w<=11 else 'n²' if w==14 else 'n',why=reason(w,i,times[0]),limit=1 if w<=6 else 8 if w==14 else 60)
    assert len(out)==540
    return dict(sorted(out.items()))
if __name__=='__main__':
    data=generate()
    print(collections.Counter(p['times'][0] for p in data.values()))
    Path('costs.json').write_text(json.dumps(data,ensure_ascii=False,indent=1)+'\n')
