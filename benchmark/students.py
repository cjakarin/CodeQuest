"""Synthetic students for existing tasks. Do not read reference C++ or costs.json.
One expression per scalar problem, one new transformation per series family.
@ separates setup from per-position work. Prefix labels are time bounds in n.
"""

import json, re, subprocess, sys
from pathlib import Path

problems = {p["id"]: p for t in json.load(open("course.json")) for p in t["problems"]}
holdout = {6, 10, 14, 18, 23, 29}
# Commas in multi-output tasks are written as |. Fixed arity, fixed input range.
scalar = {
    1: """a
b
b
b|a
a|c
a|b|c|b|a
a+b
a-b
a*b
a*b+b
(a*c+b*c)*2
2*c*(a+b+2*c)
a*b-c|a*b-(c+d)
c+b*a
a-c*b
(a+1)*2*b|(a+1)*2*b*c
a*b-e|c*d+e|a*b+c*d
a*b-(c+d)|(c+d)*e-d|(c+d)*e-(d+f)""",
    2: """a*b+c+c
a*(b-1)+(a-c)
(a-1)*(a+1)+1
a+a+b+b
(a*c)*b
(a*60+b)*60+c
a*b-a*c
b*c+(a-d)
(a-c)*b+c*(b-c)
3*(a*b)*(a+a)
d-(b*c+a)
(a-1)*b+(b+1)
((a*100+a)+b)*101+c
(a-b)*(a+b)
a*c+b*c+d
(a-d*b)+b*c
c*(a+2*(b+c))
(a*f)*(b*e)*(c*d)""",
    3: """(a-a%b)/b
a-24*(a/24)
a+b-c*((a+b)/c)
a/b+(a%b!=0)
(a%100-a%10)/10
b-a*(b/a)+1
b-60*(b/60)
a*b/c+(a*b%c!=0)
(a%24+b%24+24-c%24)%24
a+b-(a+b)%c
a+(a/b)*(c-b)
((b-1)%a+a-c%a)%a+1
a/(2*b)+(a%(2*b)>=2)
(a-10*(a/10))*10+(a%100)/10
(b-1)%a+c-((b-1)%a+c)/a*a+1
a-b*((a-1)/b)
((a+b-1)/a)*a-b
a/10+(a%10>=5)+a%5""",
    4: """a/100*b+a%100*b/100
a*b*(100+c)/100
(a*b)*(c*c)
c-(c*b+a+b-1)/(a+b)
a*b/2+a*b%2
a*12*(100-b)/100+(a*12*b%100!=0)
((a+b)*(100-c)+99)/100
a+c-(a*b+99)/100
(b-a%b)%b
a*c/b+(a*c%b!=0)
(a/c+(a%c!=0))*(b/c+(b%c!=0))
(a*b/c+(a*b%c!=0))*d
(a/100*c+a%100*c/100)*(b/100*c+b%100*c/100)
a*b/c+(2*(a*b%c)>=c)
(a*b/100)*c+(a*b%100)*c/100
a+a*b/100+(a+a*b/100)*b/100
a*b*c/d+(a*b*c%d!=0)
((a-a*b/100)*(100-c)+99)/100""",
    5: """a>b?a-b:b-a
(a-b+abs(a-b))/2
a>=b?(a>=c?a:c):(b>=c?b:c)
a<b?(a<c?a:c):(b<c?b:c)
(b-a+abs(a-b))/2
a<b?0:(a==b?1:c)
a<b?a:a-b
a<=b?0:((a-b)*c<d?(a-b)*c:d)
(a==max(a,max(b,c)))+(b==max(a,max(b,c)))+(c==max(a,max(b,c)))
a*b>=c?a*b:a*b+d
a<b?b:(a>b+c?b+c:a)
a%2==0?a/2:a+a+a+1
a<=b?a*c:b*c+(a-b)*d
max(max(max(a,b),c),a+b+c-max(max(a,b),c))
a<b?a:(a>c?a-c:0)
max(min(a,b),min(max(a,b),c))
a+b==c+d?b>d:a+b>c+d
min(a*d,min(a/b*c+(a%b)*d,(a/b+1)*c))""",
    6: """(a-b)*(a-c)<=0
a+b+c>2*max(a,max(b,c))
(a+b)%2
min(a,c)>=b
(a-b)*(b-c)*(a-c)!=0
(a%3==0)+(a%5==0)==1
(a+2)%12<=4
max(min(a,b),min(max(a,b),c))>=d
a<=b?0:(a<=b+b?c:c+d)
a*a+b*b+c*c+d*d-2*(a*c+b*d)<=e*e
min(a+b,c+d)<max(a,c)?0:min(a+b,c+d)+1-max(a,c)
a%c?((a%e)?0:d):((a%e)?b:max(b,d))
(b-a)*(c-b)>0
min(a,b)<=min(c,d)&&max(a,b)<=max(c,d)
(a==b||a==c||b==c)&&!(a==b&&b==c)
(a+b+c+d)%2==0&&abs(a-c)+abs(b-d)>0
a*a+b*b+c*c==2*max(a*a,max(b*b,c*c))
(a-d)%b==0&&abs(a-d)<=b*c""",
}
# Each row runs for i = 1..n. Positive input values are bounded by 50.
series = {
    7: """2 for(int j=i;j>0;--j)y[i]+=x[j];
2 for(int j=1;j<=i;j++)y[i]+=1-x[j]%2;
1 for(int power=1;power<=x[i];power*=2)y[i]++;
1 for(int j=0;j<5;++j)if((x[i]+j)%5==0)y[i]=j;
2 for(int j=i;j>0;--j)y[i]+=x[j]*(2-j%2);""",
    8: """1 for(int j=x[i];j>0;--j)y[i]+=j;
1 for(int j=1;j<=x[i];++j)y[i]+=2*j-1;
2 for(int j=0;j<i;++j)y[i]+=x[i]+3*j;
1 for(int j=1;j<=x[i];++j)y[i]+=2*j;
1 for(int j=x[i];j>0;--j)y[i]+=4*j-2;""",
    9: """1 for(int j=x[i];j>0;j/=10)y[i]+=j%10;
1 for(int j=x[i];j>0;j/=10)y[i]=y[i]*10+j%10;
1 for(int j=2;j<=x[i];j*=2)if(x[i]%j==0)y[i]++;
1 for(int j=1;j<=x[i];++j)for(int d=j;d>0;d/=10)y[i]+=d%10==1;
1 for(int j=x[i];j>0;j/=10)y[i]=max(y[i],1LL*j%10);""",
    10: """2 for(int j=1;j<=i;j++)if(x[j]>y[i])y[i]=x[j];
3 for(int j=1;j<=i;j++)for(int k=1;k<=i;k++)y[i]=max(y[i],x[j]-x[k]);
2 long long sum=0;for(int j=1;j<=i;j++){sum+=x[j];if(sum<=j*x[j])y[i]++;}
3 for(int j=i;j>0;j--)if(x[j]<=x[i]){bool lowest=true;for(int k=1;k<=i;k++)if(x[k]<x[j])lowest=false;y[i]+=lowest;}
2 long long diff=0;for(int j=1;j<i;j++)diff+=x[j]-x[i];y[i]=abs(diff);""",
    11: """1 for(int c=1;c<=x[i];c+=2)y[i]+=x[i]+1-c;
1 y[i]=x[i]==1?1:4*(x[i]-1);
2 for(int j=1;j<=i;j++)y[i]+=(x[i]+j%2)/2;
1 for(int j=1;j<=x[i];j++)y[i]+=j/2;
1 for(int j=1;j<=x[i];++j)y[i]+=1+(j*2!=x[i]+1);""",
    12: """1 long long diff=x[i==n?1:i+1]-x[i];y[i]=diff<0?-diff:diff;
1 y[i]=x[i];if(i>=2)y[i]+=x[i-1];if(i>=3)y[i]+=x[i-2];
2 y[i]=i;for(int j=i-1;j>0;j--)if(x[j]!=x[i])y[i]--;
1 int nextAt[51]={};@int pos=n+1-i;int value=x[pos];if(nextAt[value])y[pos]=nextAt[value]-pos;nextAt[value]=pos;
1 y[i]=x[i]/2+x[i]%2+x[(i+n-2)%n+1]/2;""",
    13: """1 int start=1;@if(i>1&&x[i]!=x[i-1])start=i;y[i]=i-start+1;
1 int same=0;@if(i>1&&x[i]==x[i-1])same++;y[i]=i-1-same;
2 for(int j=1;j<i;j++)if(2*j<=i&&x[j]!=x[i+1-j])y[i]++;
2 for(int c=1;c<=3;c++){bool missing=true;for(int j=1;j<=i;j++)if(x[j]==c)missing=false;y[i]+=missing;}
2 for(int j=i;j>0;j--)if(x[j]%3!=j%3)y[i]++;""",
    14: """2 for(int j=1;j<=n;j++)y[j]+=grid[j][i];
2 for(int j=1;j<=i;j++)y[j]+=grid[i][j];
2 for(int j=1;j<=n;j++){y[i]+=grid[i][j];if(j!=i)y[j]+=grid[i][j];}
2 for(int j=1;j<=n;j++)if(y[j]<grid[j][i])y[j]=grid[j][i];
2 for(int j=1;j<=n;j++)if(grid[i][j]!=grid[j][i])y[j]++;""",
    15: """1 y[i]=2;for(int j=3;j<=9;j++)if(x[i]>=j)y[i]++;
1 for(int j=1;j<=x[i];j++)y[i]+=j>2?5:3;
1 int passed=0;@if(x[i]%6!=1&&x[i]%6!=5)passed++;y[i]=passed;
1 for(int j=1;j<=x[i];j+=3)y[i]+=7;
1 for(int j=1;j<=x[i];j++)y[i]+=j%5==0?-1:1;""",
    16: """2 for(int j=1;j<=i;j++)y[i]+=j>2;for(int j=1;j<=x[i];j++)y[i]+=j>2;y[i]+=(x[i]==1)+(i==1);
2 for(int j=1;j<i;j++)y[i]+=2*j-1;for(int j=1;j<x[i];j++)y[i]+=2*j-1;
1 int common=1;for(int j=1;j<=x[i];j++)if(i%j==0&&x[i]%j==0)common=j;y[i]=common+1;
2 y[i]=x[i];for(int j=1;j<=i;j++)if(j>x[i])y[i]++;
2 for(int j=1;j<=i;j++)y[i]+=2;for(int j=1;j<=x[i];j++)y[i]+=2;""",
    17: """1 long long balance=0,low=0;@balance+=x[i]-2;low=min(low,balance);y[i]=balance-low;
2 long long turn=0;for(int j=1;j<=i;j++)turn+=x[j]%2?x[j]:-x[j];y[i]=(turn%7+7)%7;
1 int beginAt=1;@if(i>1&&x[i]<=x[i-1])beginAt=i;y[i]=i-beginAt+1;
2 for(int j=i;j>0;j--)y[i]+=x[j]%6;y[i]%=6;
2 long long net=0;for(int j=1;j<=i;j++)net=max(0LL,net+(x[j]%2?1:-1));y[i]=net;""",
    18: """2 long long delta=0;for(int j=i;j>0;j--)delta=x[j]-delta;y[i]=abs(delta);
1 if(i==1)y[i]=x[i];else if(i%2==0)y[i]=y[i-2]+max(x[i],x[i-1]);else y[i]=y[i-1]+x[i];
2 long long prev=0;for(int j=1;j<i;j++)prev+=x[j];y[i]=(prev%4+x[i])/4;
2 long long sums[2]={};for(int j=i;j>0;--j)sums[j%2]+=x[j];y[i]=max(sums[0],sums[1]);
1 for(int j=1;j<=x[i];j++)y[i]+=(j%3==0)+(j==10);""",
    19: """1 for(int row=1;row<=x[i];row++)for(int col=1;col<=x[i];col++)if(row*col<=x[i])y[i]++;
2 long long total=0;for(int j=1;j<=i;j++)total+=x[j];for(long long p=1;p<total;p*=2)y[i]++;
1 long long cnt[51]={},pairs=0;@pairs+=i-1-cnt[x[i]];cnt[x[i]]++;y[i]=pairs;
1 for(int j=x[i];j>0;j-=3)y[i]++;
1 for(int j=1;j<=x[i];j*=3)y[i]++;""",
    20: """1 bool composite[51]={};for(int d=2;d<=50;d++)for(int j=2;j<=50;j++)if(j*d<=50)composite[j*d]=true;@for(int j=2;j<=x[i];j++)if(!composite[j])y[i]++;
2 for(int d=1;d<=50;d++){bool ok=true;for(int j=1;j<=i;++j)if(x[j]%d)ok=false;if(ok)y[i]=d;}
1 for(int j=1;j<=x[i];j++)if(i*j%x[i]==0){y[i]=i*j;break;}
1 int counts[51]={};for(int d=1;d<=50;d++)for(int v=1;v<=50;v++)if(v%d==0)counts[v]++;@y[i]=counts[x[i]];
1 int proper[51]={};for(int d=1;d<=50;d++)for(int v=1;v<=50;v++)if(v>d&&v%d==0)proper[v]+=d;@y[i]=proper[x[i]];""",
    21: """1 for(int j=1;j<=x[i];j++)y[i]+=j-1;
1 for(int j=1;j<=x[i];j++)y[i]+=(j-1)*(j-2)/2;
2 y[i]=y[i-1];for(int j=1;j<i;j++)y[i]+=x[j]%2==x[i]%2;
1 for(int j=1;j<=x[i];j++)y[i]+=x[i]-1;
3 for(int j=1;j<=i;j++)for(int k=j+1;k<=i;k++)y[i]+=x[j]==x[k];""",
    22: """1 int freq[51]={};for(int j=1;j<=n;j++)freq[x[j]]++;@y[i]=1;for(int v=1;v<x[i];v++)y[i]+=freq[v];
1 int freq[51]={};for(int j=1;j<=n;j++)freq[x[j]]++;@int rank=0;for(int j=1;j<=50;j++){rank+=freq[j];if(rank>=i){y[i]=abs(x[i]-j);break;}}
1 int freq[51]={};for(int j=1;j<=n;j++)freq[x[j]]++;@for(int j=1;j<=50;j++)if(j>=i&&j<=2*i)y[i]+=freq[j];
1 int freq[51]={},used[51]={};for(int j=1;j<=n;j++)freq[x[j]]++;@y[i]=++used[x[i]];for(int j=1;j<=50;j++)if(j>x[i])y[i]+=freq[j];
1 int freq[53]={};for(int j=1;j<=n;j++)freq[x[j]]++;@y[i]=freq[x[i]]+freq[x[i]+1]+freq[x[i]-1];""",
    23: """1 long long a=1,b=1;for(int j=1;j<x[i];j++){long long c=a+b;a=b;b=c;}y[i]=b;
1 int square[10]={};for(int j=1;j<=9;j++)square[j]=square[j-1]+2*j-1;@y[i]=square[x[i]/10]+square[x[i]%10];
1 long long odd=0;@int pos=n-i+1;if(x[pos]%2)odd+=x[pos];y[pos]=odd;
1 for(int bit=1;bit<=x[i];bit*=2)if((x[i]/bit)%2==1)y[i]++;
1 int leaves[51]={};for(int j=1;j<=50;j++)leaves[j]=j<4?1:leaves[j/2]+leaves[(j+1)/2];@y[i]=leaves[x[i]];""",
    24: """1 int cnt[51]={};@y[i]=y[i-1];if(x[i]<4)y[i]+=cnt[4-x[i]];cnt[x[i]]++;
3 y[i]=10000;for(int j=1;j<=i;j++){long long sum=0;for(int k=j;k<=i;k++)sum+=x[k];y[i]=min(y[i],abs(sum-10));}
1 bool can[6]={true};for(int offset=0;offset<6;offset++)if(i>offset)for(int s=5;s>0;s--)if(s>=x[i-offset]&&can[s-x[i-offset]])can[s]=true;for(int s=1;s<=5;s++)if(can[s])y[i]=s;
1 int counts[51]={};@y[i]=y[i-1];for(int j=1;j<=9;j++)if(counts[j]&&j+x[i]<=10)y[i]=max(y[i],j+x[i]);counts[x[i]]++;
1 long long near[51]={};for(int v=1;v<=50;v++){near[v]=v;for(int j=1;j<=8;j++)near[v]=min(near[v],abs(1LL*v-j*j));}@y[i]=near[x[i]];""",
    25: """1 int pos=0;for(int v=1;v<=50;v++)for(int j=1;j<=n;j++)if(x[j]==v)y[++pos]=j;@
1 long long previous=0,current=0;@if(x[i]%2){previous=current;current=x[i];}y[i]=previous+current;
1 int first[51]={};for(int j=n;j>=1;j--)first[x[j]]=j;@y[i]=first[x[i]];
2 for(int v=1;v<=50;v++){bool found=false;for(int j=1;j<=i;j++)if(x[j]==v)found=true;y[i]+=found;}
1 long long before=0;@y[i]=1+max(before-x[i],x[i]-before);before=x[i];""",
    26: """2 int left=1,right=1;for(int j=1;j<=i;j++)if(x[j]%2)left=j;else right=j;y[i]=x[left]+2*x[right];
2 long long line[61]={};int len=0;@if(x[i]==1&&len){for(int j=1;j<len;j++)line[j-1]=line[j];len--;}else if(x[i]!=1)line[len++]=x[i];for(int j=0;j<len;j++)y[i]+=line[j];
2 int pos=i/3;for(int j=i;j>0;--j){int mid=(j-1)/2;if(pos==mid){y[i]=x[j];break;}if(pos>mid)pos--;}
1 long long ring[3]={};@ring[(i-1)%3]=x[i];y[i]=ring[max(0,i-3)%3];
1 int parity[51]={};@parity[x[i]]=1-parity[x[i]];for(int j=1;j<=50;j++)y[i]+=parity[j];""",
    27: """2 int height=0;long long pile[61]={};for(int j=1;j<=i;j++){if(height&&pile[height]==x[j])height--;else pile[++height]=x[j];}y[i]=height;
1 int parent[61]={},top=0;@if(x[i]==1)top=parent[top];else{parent[i]=top;top=i;}y[i]=x[top];
1 int last[51]={};@int best=0;for(int v=1;v<x[i];v++)best=max(best,last[v]);if(best)y[i]=i-best;last[x[i]]=i;
3 for(int j=1;j<=i;j++){bool ok=true;for(int k=j+1;k<=i;k++)if(x[k]>x[j])ok=false;y[i]+=ok;}
2 int net=0;for(int j=i;j>0;j--){net+=x[j]%2?1:-2;y[i]=max(y[i],1LL*net);}""",
    28: """1 long long line[125]={};int head=0,tail=0;@line[tail++]=x[i];line[tail++]=line[head++];y[i]=line[head];
2 int served=0,waiting=0;@if(x[i]%2)waiting++;else if(waiting){waiting--;served++;}int odd=0;for(int j=1;j<=i;j++){odd+=x[j]%2;if(x[j]%2&&odd==served+1)y[i]=x[j];}
1 y[i]=max(x[i],x[i-1]);if(i>2)y[i]=max(y[i],x[i-2]);
2 long long net=0;for(int j=1;j<i;j++)net=max(0LL,net+x[j]-3);y[i]=net;
2 long long net=0;for(int j=i;j>0;j--){net+=x[j]-j;y[i]=max(y[i],net);}""",
    29: """1 int first=1;@y[i]=y[i-1]+x[i];if(y[i]>7)y[i]-=x[first++];
1 long long front=0,back=0;@if(x[i]%3==0)swap(front,back);else{if(!front)front=x[i];back=x[i];}y[i]=front;
2 int len=0;long long pile[61]={};for(int j=1;j<=i;j++){if(len&&(pile[len]+x[j])%3==0)len--;else pile[++len]=x[j];}for(int j=1;j<=len;j++)y[i]+=pile[j];
3 for(int j=1;j<=i;j++){int matches=0;for(int k=1;k<=i;k++)matches+=x[k]==x[j];if(matches==1&&(!y[i]||x[j]<y[i]))y[i]=x[j];}
2 for(int v=1;v<=50;v++){int count=0;for(int j=1;j<=i;j++)count+=x[j]==v;if(count>=2)y[i]++;}""",
    30: """1 int freq[51]={};@freq[x[i]]++;int left=3;for(int v=50;v>0;v--){int take=min(left,freq[v]);y[i]+=v*take;left-=take;}
3 for(int j=1;j<=i;j++){long long total=0;for(int k=j;k<=i;k++)total+=x[k];y[i]+=total%3==0;}
1 long long sum=0;for(int k=0;k<6;k++)if(i>k){sum+=x[i-k];if(sum<=6)y[i]=k+1;}
2 long long biggest=0;for(int j=1;j<=i;j++)biggest=max(biggest,x[j]);for(int j=1;j<=i;j++)y[i]+=biggest-x[j];
1 int last[51]={},left=1;@left=max(left,last[x[i]]+1);last[x[i]]=i;y[i]=i-left+1;""",
}

families = [0, 1, 2, 3, 4, 3, 4, 0, 1, 2, 3, 4, 0, 1, 2, 3, 4, 2]
bounds = ["1", "n", "n log n", "n²", "n² log n", "n³"]


def wrap(body, style):
    if not body:
        return ""
    loops = [
        "for(int i=1;i<=n;++i){" + body + "}",
        "int i=1;while(i<=n){" + body + "++i;}",
        "int i=1;do{" + body + "i++;}while(i<=n);",
        "for(int i=1;n>=i;i+=1){" + body + "}",
        "for(int i=1;i!=n+1;i++){" + body + "}",
        "for(int i=1;i<=n;i=i+1){" + body + "}",
    ]
    return loops[style]


def source(key, standard=False):
    w = int(key[1:3])
    p = problems[key]
    slot = p["slot"]
    header = "#include <iostream>\n#include <algorithm>\n#include <cstdlib>\n"
    if w <= 6:
        names = "abcdef"[: len(str(p["sample"]).split())]
        expr = scalar[w].splitlines()[slot - 1]
        output = expr.split("|") if w == 1 else [expr]
        body = "long long " + ",".join(names) + ";cin>>" + ">>".join(names) + ";"
        if w == 1 and slot <= 6:
            # Token routing only. Some tasks have no alternative arithmetic.
            body = (
                "".join(
                    "long long "
                    + k
                    + ";cin>>"
                    + k
                    + ";"
                    + ("cout<<" + k + '<<" ";' if k in output else "")
                    for k in names
                )
                if slot in [1, 2, 3, 5]
                else body
            )
            if slot in [1, 2, 3, 5]:
                output = []
        for j, v in enumerate(output):
            body += f'long long result{j}=({v});cout<<result{j}<<" ";'
        expected = "1"
        style = "scalar"
    else:
        family = families[slot - 1]
        degree, code = series[w].splitlines()[family].split(" ", 1)
        transform = {"1": "n", "2": "n²", "3": "n³"}[degree]
        if w == 25 and family == 0 and slot == 8:
            code = "vector<pair<long long,int>> order;for(int j=1;j<=n;j++)order.push_back({x[j],j});sort(order.begin(),order.end());@y[i]=order[i-1].second;"
            transform = "n log n"
        if w == 30 and family == 0 and slot == 13:
            code = "vector<long long> scores;@scores.push_back(x[i]);sort(scores.begin(),scores.end());for(int j=0;j<3;j++)if(i>j)y[i]+=scores[i-1-j];"
            transform = "n² log n"
        op = p["method"]
        if w < 25:
            if "accumulate(" in op:
                op = (
                    "long long sumAll=0;for(int j=1;j<=n;j++)sumAll+=y[j];"
                    + op.replace("accumulate(y.begin(),y.end(),0LL)", "sumAll")
                )
            op = op.replace("vector<long long> s(n+1);", "long long s[61]={};").replace(
                "vector<long long> f(2*n+1);", "long long f[121]={};"
            )
            op = (
                op.replace("vector<long long> f(3),d(3);", "long long f[3]={},d[3]={};")
                .replace("vector<long long> count(5);", "long long count[5]={};")
                .replace("vector<long long> count=", "long long count[3]=")
            )
            if p["mission"] == 108:
                op = "long long t[3]={};@t[i%3]+=y[i];answer=max(t[0],max(t[1],t[2]))-min(t[0],min(t[1],t[2]));"
            if p["mission"] == 126:
                op = "if(2*i<=n){bool same=true;for(int j=1;j<=i;j++)if(y[j]!=y[n-i+j])same=false;if(same)answer=i;}"
        reducer = "n"
        if p["mission"] in {10, 50, 55, 57, 58, 120, 122, 126, 127, 130, 131}:
            reducer = "n²"
        if p["mission"] == 52:
            reducer = "n³"
        if p["mission"] == 61:
            reducer = "n log n"
        expected = max(transform, reducer, key=bounds.index)
        if w >= 25:
            header += "#include <vector>\n#include <numeric>\n"
        if w == 13:
            header += "#include <string>\n"
        body = "int n;cin>>n;"
        body += "vector<long long> y(n+1);" if w >= 25 else "long long y[61]={};"
        if w == 14:
            body += "long long grid[9][9]={};for(int r=1;r<=n;r++)for(int c=1;c<=n;c++)cin>>grid[r][c];"
        else:
            body += "long long x[61]={};"
            if w == 13:
                body += (
                    "string word;cin>>word;for(int j=1;j<=n;j++)x[j]=word[j-1]-65+1;"
                )
            else:
                body += "for(int j=1;j<=n;j++)cin>>x[j];"
        setup, _, step = code.rpartition("@")
        style = (w + slot) % 6 if step and not standard else 0
        body += "{" + setup + wrap(step, style) + "}"
        setup, _, step = op.rpartition("@")
        body += "long long answer=0;{" + setup + wrap(step, 0) + "}cout<<answer;"
    return (
        header + "using namespace std;\nint main(){" + body + "return 0;}\n",
        expected,
        style,
    )


if __name__ == "__main__":
    standard = "--standard" in sys.argv
    if standard:
        sys.argv.remove("--standard")
    dest = Path(sys.argv[1])
    dest.mkdir(exist_ok=True, parents=True)
    manifest = {}
    for key in sorted(problems):
        code, time, style = source(key, standard)
        if len(sys.argv) > 2:
            code = subprocess.run(
                [sys.argv[2]],
                input=code,
                text=True,
                capture_output=True,
                check=True,
                timeout=10,
            ).stdout
        (dest / (key + ".cpp")).write_text(code)
        manifest[key] = dict(
            time=time,
            style=style,
            split="holdout" if int(key[1:3]) in holdout else "dev",
        )
    assert len(manifest) == 540
    (dest / "manifest.json").write_text(
        json.dumps(manifest, ensure_ascii=False, indent=1)
    )
