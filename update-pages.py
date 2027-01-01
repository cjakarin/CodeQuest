from pathlib import Path
from html import escape
import json,re
units=json.loads(Path("course.json").read_text())
path=Path("docs/index.html")
html=path.read_text()
worlds=[]
for i in range(1,31):
    rows=[r for r in units if r["world"]==i]
    assert len(rows)==3 and sum(len(r["problems"]) for r in rows)==18
    titles=''.join('<li>'+escape(r['title'])+'</li>' for r in rows)
    worlds.append(f'<details class="world"><summary><span>{i:02}</span>{escape(rows[0]["unit"])}</summary><ol>{titles}</ol></details>')
path.write_text(re.sub(r'<!--worlds-->.*?(?:<!--end-->|(?=</div>))',lambda _: '<!--worlds-->'+'\n'.join(worlds)+'<!--end-->',html,flags=re.S))
