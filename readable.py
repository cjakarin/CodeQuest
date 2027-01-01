"""Formatting shared by the Alpha course and its archived C++ exercises."""
import re
from capture import lang, Parser

STYLE='-style={BasedOnStyle: LLVM, InsertBraces: true, AllowShortFunctionsOnASingleLine: None, AllowShortIfStatementsOnASingleLine: Never, ColumnLimit: 76}'
HEADERS={
 'algorithm':'min max min_element max_element sort stable_sort reverse rotate nth_element find equal lower_bound upper_bound count',
 'numeric':'accumulate gcd iota',
 'iterator':'next',
 'utility':'pair swap make_pair',
 'cstdlib':'abs',
 'vector':'vector',
 'list':'list',
 'stack':'stack',
 'deque':'deque',
 'queue':'queue',
 'string':'string stoi to_string',
}

def includes(code):
 words=set(re.findall(r'\w+',code))
 return '#include <iostream>\n'+''.join('#include <'+h+'>\n' for h,tokens in HEADERS.items() if words.intersection(tokens.split()))

def standalone(code):
 code=code[code.index('using namespace std;'):]
 return includes(code)+code

def in_namespace(code):
 return code[code.index('using namespace std;'):]

def expand_choices(code):
 """Lower pure conditional expressions in authored examples to explicit branches."""
 if '?' not in code:return code
 parser=Parser(lang)
 def first(node):
  if node.type=='conditional_expression':return node
  for child in node.named_children:
   found=first(child)
   if found:return found
 data=code.encode()
 while True:
  expr=first(parser.parse(data).root_node)
  if not expr:return data.decode()
  stmt=expr
  while stmt.type not in ('expression_statement','return_statement','declaration'):
   stmt=stmt.parent
   assert stmt is not None,code
  left=data[stmt.start_byte:expr.start_byte]
  right=data[expr.end_byte:stmt.end_byte]
  prefix=b''
  if stmt.type=='declaration':
   m=re.match(rb'(long long|int)\s+(\w+)\s*=',left)
   assert m,left
   prefix=m[1]+b' '+m[2]+b'=0;'
   left=m[2]+b'='+left[m.end():]
  def branch(key):
   value=expr.child_by_field_name(key).text
   if not (right==b';' or (left.endswith(b'(') and right.startswith(b')'))):value=b'('+value+b')'
   return b'{'+left+value+right+b'}'
  cond=expr.child_by_field_name('condition').text
  replacement=prefix+b'if('+cond+b')'+branch('consequence')+b'else'+branch('alternative')
  if not prefix:replacement=b'{'+replacement+b'}' if stmt.parent.type!='compound_statement' else replacement
  data=data[:stmt.start_byte]+replacement+data[stmt.end_byte:]

def explicit_steps(code):
 """Expand arithmetic shortcuts only in the supported, side-effect-free teaching patterns."""
 code=expand_choices(code)
 code=re.sub(r'\b(if|while)\(([\w\[\]]+%2)\)',r'\1(\2 != 0)',code)
 code=code.replace('while(a){','while(a != 0){').replace('if(y[i])','if(y[i] != 0)').replace('if(rest)','if(rest != 0)')
 data=code.encode()
 changes=[]
 def unbox(node):
  while node.type=='parenthesized_expression':node=node.named_children[0]
  return node
 def predicate(node):
  node=unbox(node)
  return node.type=='binary_expression' and node.child_by_field_name('operator').text in (b'==',b'!=',b'>',b'<',b'>=',b'<=',b'&&',b'||',b'or')
 def walk(node):
  if node.type=='expression_statement' and node.named_children:
   expr=node.named_children[0]
   if expr.type=='assignment_expression':
    lhs=expr.child_by_field_name('left').text
    op=expr.child_by_field_name('operator').text
    rhs=unbox(expr.child_by_field_name('right'))
    body=None
    if op in (b'+=',b'-=') and predicate(rhs):
     body=b'if('+rhs.text+b'){'+lhs+op+b'1;}'
    if op==b'=' and lhs==b'y[i]' and rhs.type=='binary_expression' and rhs.child_by_field_name('operator').text==b'+':
     right=rhs.child_by_field_name('right')
     if predicate(right):
      body=lhs+b'='+rhs.child_by_field_name('left').text+b';if('+unbox(right).text+b'){'+lhs+b'+=1;}'
    if body:
     if node.parent.type!='compound_statement':body=b'{'+body+b'}'
     changes.append((node.start_byte,node.end_byte,body))
  elif node.type=='declaration' and node.text.startswith(b'long long answer='):
   rhs=unbox(node.named_children[-1].child_by_field_name('value'))
   if predicate(rhs):
    changes.append((node.start_byte,node.end_byte,b'long long answer=0;if('+rhs.text+b'){answer=1;}'))
  else:
   for c in node.named_children:walk(c)
 walk(Parser(lang).parse(data).root_node)
 for start,end,text in reversed(changes):data=data[:start]+text+data[end:]
 return data.decode()
