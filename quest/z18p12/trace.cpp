#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long y[61] = {};cq::step(8,"n",n,"y",y);
  long long x[61] = {};cq::step(9,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(11,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = x[i] / 3;cq::step(15,"n",n,"y",y,"x",x,"i",i);
      if (x[i] >= 10) {
        y[i] += 1;cq::step(17,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  long long lo = y[1], hi = y[1];cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi);
  for (int i = 1; i <= n; i++) {
    lo = min(lo, y[i]);cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi,"i",i);
    hi = max(hi, y[i]);cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi,"i",i);
    answer += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi,"i",i);
    if (i == n) {
      answer = max(0LL, answer - lo - hi);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"lo",lo,"hi",hi);return 0;
}
