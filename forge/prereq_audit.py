"""Run from alpha/ after build30.py and decks.py. Inspect published code, not generator templates."""
import json,re
from pathlib import Path
from collections import Counter

stages={
 3:r'[%/]',
 5:r'\b(?:if|else|abs|min|max|bool|true|false)\b|==|!=|>=|<=|(?<!<)<(?!<)|(?<!>)>(?!>)',
 6:r'&&|\|\||\bor\b|!(?!=)',
 7:r'\b(?:for|while|do|continue)\b|\+\+|--',
 12:r'\[|\bbreak\b',
 13:r'\b(?:string|char|to_string|stoi|getline)\b',
 14:r'\]\s*\[',
 15:r'\b(?:long long|int|bool|void)\s+(?!main\b)\w+\s*\(',
 20:r'\b(?:gcd|lcm)\b',
 22:r'\b(?:sort|lower_bound|upper_bound|binary_search)\b',
 23:r'\b(?:ways|oddSum|countOnes|digitSquares|countPieces)\b',
 25:r'\b(?:vector|pair|make_pair|accumulate|find|rotate|reverse|equal|(?:min|max)_element)\b|\.(?:begin|end|push_back|pop_back|size|erase)\(',
 26:r'\b(?:list|iterator|next)\b',
 27:r'\bstack\b',
 28:r'\b(?:queue|deque)\b',
 31:r'\b(?:set|map|unordered_set|unordered_map|priority_queue|nth_element|bitset|auto|typedef|ll)\b|\^|\?|<<=|>>=|&=|\|=|(?<![<>])&(?!&)(?<!&&)'
}
def check(w,key,code):
 code=re.sub(r'//[^\n]*|"(?:\\.|[^"\\])*"|\x27[^\x27]*\x27','',code)
 code=re.sub(r'#include\s*<(\w+)>',r'\1',code)
 # Remove the stream operators only on input and output statements.
 code=re.sub(r'\b(?:cin|cout)\b[^;]*;',lambda m:m[0].replace('>>',' ').replace('<<',' '),code)
 assert not re.search(r'<<|>>',code) or w>=25,(key,'shift')
 assert not re.search(r'\+\+\w|\[\w+\+\+\]|\]\+\+\s*(?:==|\))|(?<![=!<>])=\s*[^;{}]*\]\+\+;',code), (key,'embedded increment')
 for start,pattern in stages.items():
  if w>=start:continue
  match=re.search(pattern,code)
  assert not match,(key,match[0],start)
 if 7<=w<11:assert len(re.findall(r'\b(?:for|while)\b',code))<=1,(key,'nested loop')

def main():
 # Verify the boundaries against negative examples before checking the course.
 for first,sample in [(3,'a%b'),(5,'if(a==b){}'),(6,'a&&b'),(7,'while(true){}'),(12,'int x[5];'),(13,'string s;'),(14,'int a[8][8];'),(15,'int twice(int x){}'),(20,'gcd(a,b)'),(22,'sort(a,a+n)'),(25,'vector<long long> v;'),(26,'list<int> a;'),(27,'stack<int> a;'),(28,'queue<int> a;')]:
  check(first,'boundary',sample)
  try:check(first-1,'boundary',sample)
  except AssertionError:continue
  raise AssertionError(sample)
 course=json.loads(Path('course.json').read_text())
 labs=json.loads(Path('quest/labs.json').read_text())
 counts=Counter()
 for t in course:
  w=t['world'];key=t['id']
  check(w,key,t['snippet'])
  check(w,key+'/primer',t['primer']['functions']+t['primer']['body'])
  if w>1:
   check(w,key+'/lab',labs[key]['code'])
   if key!='z271':
    src=Path('slides',key+'.typ').read_text().split('#deck(json(bytes(')[1].strip()[:-3]
    deck=json.loads(json.loads(src))
    assert deck['code']==t['snippet'].splitlines(),key
    assert deck['warm']==t['warm'] and deck['name']==t['title'],key
    if w<5:check(w,key+'/variant',deck['variant'])
  for p in t['problems']:
   k=p['id'];counts[w]+=1
   check(w,k+'/starter',p['starter'])
   for solution in ('solution','alternative'):
    check(w,k+'/'+solution,Path('quest',k,solution+'.cpp').read_text())
   prose=' '.join([t['body'],t['coach'],t.get('bridge',''),t['quiz'],p['goal'],p['proof'],p['example'],*p['hints']])
   for start,pattern in [(6,r'&&|\|\||\bor\b'),(12,r'อาร์เรย์|\b[xy]\['),(13,r'\b(?:string|to_string)\b'),(19,r'O\('),(25,r'\b(?:vector|pair)\b'),(26,r'\blist\b'),(27,r'\bstack\b'),(28,r'\b(?:queue|deque)\b')]:
    if w<start:assert not re.search(pattern,prose),(k,pattern)
 assert counts==Counter({w:18 for w in range(1,31)})
 print('30 worlds, 1080 solutions, 540 starters, 90 quizzes, 87 labs and teaching notes passed')
if __name__=='__main__':main()
