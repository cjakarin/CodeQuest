"""Conservative structural analysis of the translation unit written by runner.py."""
import json, re
from clang.cindex import Index,CursorKind as K,Diagnostic

def inspect(path, fixed):
    tu=Index.create().parse(path,args=['-std=c++17','-I/usr/lib/llvm-14/lib/clang/14.0.6/include'])
    if any(d.severity>=Diagnostic.Error for d in tu.diagnostics):
        return {'reason':'parse'}
    fun=[c for c in tu.cursor.get_children() if c.location.file and c.location.file.name==path and c.kind==K.FUNCTION_DECL and c.is_definition()]
    loops=[]; costs=[(0,0)]; calls=set(); unknown=set(); space='1'
    def visit(node,depth,logs):
        nonlocal space
        line=node.location.line
        k=node.kind
        if k in (K.FOR_STMT,K.WHILE_STMT,K.DO_STMT,K.CXX_FOR_RANGE_STMT):
            tokens=''.join(t.spelling for t in node.get_tokens()).split(')',1)[0]
            mode='linear'
            if k==K.FOR_STMT and tokens.count(';')==2:
                init,cond,step=tokens.split(';')
                if re.fullmatch(r'\w+(?:<=|<)\d+',cond) and re.search(r'=\d+$',init):mode='fixed'
                elif re.search(r'(?:[*/]=[2-9]|>>=1|<<=1)$',step):mode='log'
                elif not re.search(r'^(?:\w+(?:\+\+|--|[+-]=[1-9]\d*)|(?:\+\+|--)\w+)$',step) or not re.search('[<>]',cond):unknown.add('bound')
                if re.search(r'\w+\*\w+',cond):unknown.add('bound')
            elif k==K.WHILE_STMT:
                content=''.join(t.spelling for t in node.get_tokens())
                if re.fullmatch(r'while\((\w+)(?:>=?\d+)?\)\{?\1(?:/=[2-9]|>>=1);?\}?',content):
                    mode='log'
                else:unknown.add('bound')
            elif k!=K.CXX_FOR_RANGE_STMT:unknown.add('bound')
            if mode=='log' and not fixed:logs+=1
            if mode=='linear' and not fixed:depth+=1
            loops.append([line,mode,depth])
            costs.append((depth,logs))
        if k==K.VAR_DECL:
            ty=node.type.spelling
            if ty.count('[')>2 or ty.count('vector<')>2:unknown.add('dynamic')
            if re.search(r'\[[^]]*\]',ty):
                space='n²' if ty.count('[')>1 else ('n' if space=='1' else space)
            if any(s in ty for s in ('vector<','list<','stack<','queue<','deque<','string')):
                if ty.count('vector<')>1:space='n²'
                elif space=='1':space='n'
        if k in (K.CXX_NEW_EXPR,K.LAMBDA_EXPR,K.GOTO_STMT):unknown.add('dynamic')
        if k==K.CALL_EXPR:
            name=node.spelling
            if name in ('sort','stable_sort','lower_bound','upper_bound','binary_search','find','count','accumulate','reverse','min_element','max_element'):
                calls.add(name)
                costs.append((depth+int(name not in ('lower_bound','upper_bound','binary_search')),logs+int(name in ('sort','stable_sort','lower_bound','upper_bound','binary_search'))))
                if name=='stable_sort':unknown.add('call')
                if name=='sort' and space=='1':space='log n'
            elif name in ('push_back','push_front','push') and depth>1:
                unknown.add('dynamic')
            elif name.startswith('vector'):
                costs.append((depth+1,logs))
            elif not name.startswith('operator') and name not in ('abs','min','max','swap','push_back','pop_back','push_front','pop_front','push','pop','top','front','back','size','begin','end','empty','basic_string','stack','queue','deque','list','sync_with_stdio','tie','printf','scanf','__normal_iterator'):
                unknown.add('call')
        for c in node.get_children():visit(c,depth,logs)
    if len(fun)!=1 or fun[0].spelling!='main':unknown.add('function')
    for f in fun:visit(f,0,0)
    d,l=max(costs)
    time={(0,0):'1',(0,1):'log n',(1,0):'n',(1,1):'n log n',(2,0):'n²',(2,1):'n² log n',(3,0):'n³'}.get((d,l))
    if fixed:time='1'
    if not time:unknown.add('bound')
    return dict(time=None if unknown else time,space=None if unknown else ('1' if fixed else space),loops=loops[:64],calls=sorted(calls),reason='function' if 'function' in unknown else next(iter(sorted(unknown)),None))
if __name__=='__main__':
    import sys
    print(json.dumps(inspect('main.cpp',sys.argv[1]=='fixed')))
