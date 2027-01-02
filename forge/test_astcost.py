"""Independent C++ snippets. Run inside the judge image with the repo at /src."""

import json
import subprocess
import tempfile
from pathlib import Path

prefix = """#include <iostream>
#include <algorithm>
#include <vector>
#include <list>
#include <stack>
using namespace std;
"""
scan = (
    "int length; cin >> length; int score[61]; for(int r=0;r<length;++r) cin>>score[r];"
)
outer = "for(int pos=0;pos<length;++pos)"
tests = []


def case(expected, body, mode="series", helper=""):
    tests.append(
        (
            expected,
            prefix + helper + "\nint main(){int length; cin>>length;" + body + "}",
            mode,
        )
    )


case("1", "for(int a=0;a<17;++a) cout<<a;")
case("n", outer + "cout<<pos;")
case("n²", outer + "for(int r=0;r<pos;++r)cout<<r;")
case("n", outer + "for(int r=max(0,pos-4);r<=pos;r++)cout<<r;")
case("n", outer + "for(int r=pos;r<min(length,pos+4);r++)cout<<r;")
case("n²", outer + "for(int r=min(0,pos-4);r<=pos;r++)cout<<r;")
case("n²", outer + "for(int r=pos;r<max(length,pos+4);r++)cout<<r;")
case("log n", "while(length>1){length/=2;}")
case("n log n", outer + "for(int r=1;r<length;r*=2)cout<<r;")
case(None, "for(int r=0;r<length*length;++r)cout<<r;")
case(None, "for(int r=0;r<(1<<length);++r)cout<<r;")
case(None, "while(length>0){length=length%7;}")
case("n log n", "vector<int> data(length);sort(data.begin(),data.end());")
case("n²", "vector<int> data(length);" + outer + "find(data.begin(),data.end(),pos);")
case("n", "vector<int> data(7);" + outer + "find(data.begin(),data.end(),pos);")
case(
    "n²",
    "vector<int> data(7);"
    + outer
    + "{data.push_back(pos);find(data.begin(),data.end(),pos);}",
)
case(
    "n",
    "stack<int> bag;"
    + outer
    + "{while(!bag.empty()&&bag.top()<pos){bag.pop();}bag.push(pos);}",
)
case(
    None,
    "stack<int> bag;"
    + outer
    + "{while(!bag.empty()){bag.pop();bag.push(pos);}bag.push(pos);}",
)
case("n", outer + "cout<<inc(pos);", helper="int inc(int x){return x+1;}")
case(
    None, "cout<<fib(length);", helper="int fib(int x){return x<2?x:fib(x-1)+fib(x-2);}"
)
case(
    "log n", "cout<<bits(length);", helper="int bits(int x){return x<2?1:bits(x/2)+1;}"
)
read = scan[scan.index("int score") :]
nested = outer + "for(int k=0;k<score[pos];k++)cout<<k;"
case("n", read + nested)
case("n²", read + nested, "generic")
case("n²", read + "score[0]=length;" + nested)
case("n²", read + outer + "{int steps=length;for(int k=0;k<steps;k++)cout<<k;}")
case("n", read + outer + "{int steps=min(8,length);for(int k=0;k<steps;k++)cout<<k;}")
case(
    "n²",
    read
    + outer
    + "{int steps=min(8,length);steps=length;for(int k=0;k<steps;k++)cout<<k;}",
)
case(
    "n",
    read
    + outer
    + "{int total=0;for(int k=pos;k>=0;k--){total+=score[k];if(total>8)break;}}",
)
case(
    "n²",
    read
    + outer
    + "{int total=0;for(int k=pos;k>=0;k--){total+=score[k];if(total>length)break;}}",
)
case(
    "n²",
    read
    + outer
    + "{int total=-length;for(int k=pos;k>=0;k--){total+=score[k];if(total>8)break;}}",
)
case(
    "n²",
    read
    + outer
    + "{int total=0;for(int k=pos;k>=0;k--){total+=score[k];if(total>8)break;total=0;}}",
)
case(None, "for(int r=0;r<8;r++){if(length-->0)r--;}")
case("1", outer + "cout<<pos;", "fixed")
case(None, "bad syntax here")

with tempfile.TemporaryDirectory() as folder:
    for expected, src, mode in tests:
        Path(folder, "main.cpp").write_text(src)
        r = json.loads(
            subprocess.check_output(
                ["/usr/bin/python3", "-I", "/src/astcost.py", mode],
                cwd=folder,
                timeout=12,
            )
        )
        assert r["time"] == expected and (r["reason"] == "parse") == (
            "bad syntax" in src
        ), (src, mode, expected, r)
print(len(tests), "independent AST cases passed")
