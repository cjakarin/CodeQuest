"""Build teaching traces from the actual accepted C++17 source. pip install tree-sitter tree-sitter-cpp"""
from tree_sitter import Parser, Language
import tree_sitter_cpp, subprocess as sp,json,tempfile,sys
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
lang=Language(tree_sitter_cpp.language())
cpp=r'''
#include <bits/stdc++.h>
namespace cq {
using namespace std;
template<class T,class=void>struct rangeable:false_type{};
template<class T>struct rangeable<T,void_t<decltype(begin(declval<const T&>()))>>:true_type{};
template<class T>struct paired:false_type{};
template<class A,class B>struct paired<pair<A,B>>:true_type{};
template<class T,class=void>struct topped:false_type{};
template<class T>struct topped<T,void_t<decltype(declval<const T&>().top())>>:true_type{};
template<class T>string fmt(const T&,int=0);
template<class T>string fmt(std::stack<T> q,int=0){vector<T>a;while(!q.empty()){a.push_back(q.top());q.pop();}reverse(a.begin(),a.end());return fmt(a);}
template<class T>string fmt(std::queue<T> q,int=0){vector<T>a;while(!q.empty()){a.push_back(q.front());q.pop();}return fmt(a);}
template<class T>string fmt(const T& v,int depth){
 if constexpr(is_same_v<T,char>)return string(1,v);else if constexpr(is_arithmetic_v<T>)return to_string(v);
 else if constexpr(paired<T>::value)return "("+fmt(v.first)+","+fmt(v.second)+")";
 else if constexpr(rangeable<T>::value){
  string s="["; int i=0;
  for(auto const& x:v){if(i++)s+=" ";if(i>16||s.size()>180){s+="...";break;}s+=fmt(x,depth+1);}
  return s+"]";
 }else if constexpr(topped<T>::value)return v.empty()?"[]":"top="+fmt(v.top())+" size="+to_string(v.size());
 else return "";
}
int countSteps=0;size_t used=0;
void line(string&){}
template<class T,class...Ts>void line(string& s,const char* key,const T& v,const Ts&...rest){
 string a=fmt(v);if(!a.empty())s+="\t"+string(key)+"="+a;line(s,rest...);
}
template<class...Ts>void step(int l,const Ts&...xs){
 if(countSteps>=900||used>=320000){if(countSteps!=-1)cerr<<"0\n";countSteps=-1;used=320000;return;}
 string s=to_string(l);line(s,xs...);++countSteps;used+=s.size();cerr<<s<<"\n";
}
}
'''
def instrument(src):
 b=src.encode()
 tree=Parser(lang).parse(b)
 ins={}
 def put(pos,s):ins[pos]=ins.get(pos,'')+s
 def names(node):
  if not node:return []
  if node.type=='identifier':return [node.text.decode()]
  if node.type=='structured_binding_declarator':return [v.text.decode() for v in node.named_children]
  return names(node.child_by_field_name('declarator'))
 def emit(node,env):
  return 'cq::step('+str(node.start_point.row+1)+''.join(',"'+v+'",'+v for v in dict.fromkeys(env))+');'
 def walk(node,env):
  typ=node.type
  if typ=='declaration' and node.parent.type!='compound_statement':return
  if typ=='compound_statement':
   local=env.copy()
   for c in node.named_children:walk(c,local)
   return
  if typ in ('function_definition','lambda_expression'):
   env=env.copy() if typ=='lambda_expression' and b'&' in node.named_children[0].text else []
   dec=node.child_by_field_name('declarator')
   args=dec and dec.child_by_field_name('parameters')
   if args:
    for a in args.named_children:env+=names(a)
   body=node.child_by_field_name('body')
   if body:walk(body,env)
   return
  if typ in ('for_statement','for_range_loop','while_statement','if_statement','do_statement','else_clause'):
   if typ=='if_statement' and b'cin >>' in node.text:
    import re
    env.extend(re.findall(r'>>\s*(\w+)',node.text.decode()))

   local=env.copy()
   init=node.child_by_field_name('initializer')
   if init and init.type=='declaration':local+=names(init)
   if typ=='for_range_loop':local+=names(node)
   for c in node.named_children:
    if c.type.endswith('statement') or c.type=='else_clause':walk(c,local.copy())
   if typ=='if_statement' and b'cin >>' in node.text:put(node.end_byte,emit(node,env))
   return
  if typ in ('expression_statement','declaration','return_statement','break_statement','continue_statement'):
   for c in node.named_children:walk(c,env.copy())
   if typ=='declaration':
    for a in node.children_by_field_name('declarator'):
     if a.type=='init_declarator' or node.text.startswith((b'stack<',b'queue<',b'list<',b'vector<')):env+=names(a)
   if node.text.startswith((b'ios::',b'cin.tie')):return
   if b'cin >>' in node.text:
    import re
    env.extend(re.findall(r'>>\s*(\w+)',node.text.decode()))
   if node.parent.type!='compound_statement':
    put(node.start_byte,'{')
   if not env and typ=='declaration':return
   before=typ in ('return_statement','break_statement','continue_statement') or node.text.startswith(b'cout')
   put(node.start_byte if before else node.end_byte,emit(node,env))
   if node.parent.type!='compound_statement':put(node.end_byte,'}')
   return
  for c in node.named_children:walk(c,env.copy())
 walk(tree.root_node,[])
 for i,s in sorted(ins.items(),reverse=True):b=b[:i]+s.encode()+b[i:]
 return b.decode()
