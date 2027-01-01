#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  long long y[61] = {};cq::step(9,"n",n,"y",y);
  long long x[61] = {};cq::step(10,"n",n,"y",y,"x",x);
  string word;cq::step(11,"n",n,"y",y,"x",x);
  cin >> word;cq::step(12,"n",n,"y",y,"x",x,"word",word);
  for (int j = 1; j <= n; j++) {
    x[j] = word[j - 1] - 'A' + 1;cq::step(14,"n",n,"y",y,"x",x,"word",word,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      if (i > 1) {
        y[i] = y[i - 1];cq::step(19,"n",n,"y",y,"x",x,"word",word,"i",i);
        if (x[i] != x[i - 1]) {
          y[i] += 1;cq::step(21,"n",n,"y",y,"x",x,"word",word,"i",i);
        }
      }
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"word",word,"answer",answer);
  long long lo = y[1], hi = y[1];cq::step(27,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi);
  for (int i = 1; i <= n; i++) {
    lo = min(lo, y[i]);cq::step(29,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi,"i",i);
    hi = max(hi, y[i]);cq::step(30,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi,"i",i);
    answer += y[i];cq::step(31,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi,"i",i);
    if (i == n) {
      answer = max(0LL, answer - lo - hi);cq::step(33,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi,"i",i);
    }
  }
  cq::step(36,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"word",word,"answer",answer,"lo",lo,"hi",hi);return 0;
}
