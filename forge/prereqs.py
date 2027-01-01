"""Render the same mathematical contracts with the tools available at each stage."""
import re

def stream(core,op='',quiz=0,bug=''):
    """Read once. Remember only the values needed by this particular task."""
    setup,_,step=core.rpartition('@')
    init,_,update=op.rpartition('@')
    update=update.replace('if(!answer||y[i]>y[answer])answer=i;', 'if(i==1||y[i]>best){best=y[i];answer=i;}')
    update=update.replace('if(!answer||y[i]<=y[answer])answer=i;', 'if(i==1||y[i]<=best){best=y[i];answer=i;}')
    update=update.replace('if(i>1&&i<n&&y[i]>y[i-1]&&y[i]>y[i+1])','if(i>=3&&previous>older&&previous>current)')
    update=update.replace('if(i>1&&i<n&&y[i]<min(y[i-1],y[i+1]))','if(i>=3&&previous<older&&previous<current)')
    update=update.replace('max({y[i],y[i-1],y[i-2]})','max(current,max(previous,older))')
    update=update.replace('!answer','answer==0').replace('!y[i]','y[i]==0')
    if not op:update=f'if(i=={quiz})cout<<current;' if quiz else 'cout<<current<<" ";'
    if 'y[1]' in update:update='if(i==1)first=current;'+update
    body=step+bug+update
    for token,name in [('x[i]','value'),('y[i-1]','previous'),('y[i-2]','older'),('y[1]','first'),('y[i]','current')]:
        body=body.replace(token,name)
    assert '[' not in body,body
    if 'older' in body:body+='older=previous;'
    if 'previous' in body:body+='previous=current;'
    memory=''.join('long long '+v+'=0;' for v in ('first','best','older','previous') if v in body)
    return ('int n=0;cin>>n;'+setup+memory+('long long answer=0;' if op else '')+init+
            'for(int i=1;i<=n;i++){long long value=0;cin>>value;long long current=0;'+body+'}'+('cout<<answer;' if op else ''))

def arrays(w,code):
    if not 12<=w<25:return code
    # Inputs are 1-based with n <= 60 (8 for the grid). Include sentinel slots.
    code=code.replace('vector<vector<long long>> g(n+1,vector<long long>(n+1));','long long g[9][9]={};')
    code=code.replace('vector<long long> &memo','long long memo[]').replace('const vector<long long> &x','const long long x[]')
    code=code.replace('vector<long long> a=x;','long long a[61]={};for(int j=1;j<=n;j++)a[j]=x[j];')
    code=code.replace('a.begin()+1','a+1').replace('a.end()','a+n+1').replace('-a.begin()','-a')
    code=code.replace('vector<long long> count={1,0,0};','long long count[3]={1,0,0};')
    code=code.replace('vector<long long> f(3),d(3);','long long f[3]={},d[3]={};')
    def declaration(match):
        size={'n+1':'61','n+2':'62','2*n+1':'121'}.get(match[2],match[2])
        assert size.isdigit()
        return 'long long '+match[1]+'['+size+']={};'
    code=re.sub(r'vector<long long> (\w+)\(([^)]+)\);',declaration,code)
    code=code.replace('y=x;','for(int j=1;j<=n;j++)y[j]=x[j];')
    code=code.replace('reverse(y.begin()+1,y.end());','for(int j=1;j<=n/2;j++){long long temp=y[j];y[j]=y[n+1-j];y[n+1-j]=temp;}')
    code=code.replace('*max_element(t.begin(),t.end())-*min_element(t.begin(),t.end())','max(t[0],max(t[1],t[2]))-min(t[0],min(t[1],t[2]))')
    code=code.replace('if(2*i<=n&&equal(y.begin()+1,y.begin()+1+i,y.end()-i))answer=i;', 'if(2*i<=n){bool same=true;for(int j=1;j<=i;j++)if(y[j]!=y[n-i+j])same=false;if(same)answer=i;}')
    if 'accumulate(' in code:
        code=code.replace('long long answer=0;', 'long long sumY=0;for(int j=1;j<=n;j++)sumY+=y[j];long long answer=0;').replace('accumulate(y.begin(),y.end(),0LL)','sumY')
    assert 'vector' not in code and '.begin()' not in code,code
    return code

# Before World 06 use individual decisions, including in the second solution.
decisions={
 1:('if(a>b)answer=a-b;else answer=b-a;', 'answer=abs(a-b);'),
 2:('if(a>b)answer=a-b;', 'answer=max(0LL,a-b);'),
 3:('answer=a;if(b>answer)answer=b;if(c>answer)answer=c;', 'answer=max(a,max(b,c));'),
 4:('answer=a;if(b<answer)answer=b;if(c<answer)answer=c;', 'answer=min(a,min(b,c));'),
 5:('if(b>a)answer=b-a;', 'answer=max(0LL,b-a);'),
 6:('if(a>b)answer=c;else if(a==b)answer=1;', 'answer=1;if(a<b)answer=0;if(a>b)answer=c;'),
 7:('answer=a;if(a>=b)answer=a-b;', 'if(a<b)answer=a;else answer=a-b;'),
 8:('if(a>b)answer=(a-b)*c;if(answer>d)answer=d;', 'answer=min(d,max(0LL,a-b)*c);'),
 9:('long long highest=max(a,max(b,c));if(a==highest)answer+=1;if(b==highest)answer+=1;if(c==highest)answer+=1;', 'long long highest=a;answer=1;if(b==highest)answer+=1;if(b>highest){answer=1;highest=b;}if(c==highest)answer+=1;if(c>highest)answer=1;'),
 10:('answer=a*b;if(answer<c)answer+=d;', 'if(a*b>=c)answer=a*b;else answer=a*b+d;'),
 12:('if(a%2==0)answer=a/2;else answer=3*a+1;', 'answer=3*a+1;if(a%2==0)answer=a/2;'),
 15:('answer=a;if(a>=b)answer=max(0LL,a-c);','if(a<b)answer=a;else answer=a-min(a,c);'),
 17:('if(a+b>c+d)answer=1;else if(a+b==c+d){if(b>d)answer=1;}', 'if((a+b)*101+b>(c+d)*101+d)answer=1;')
}
