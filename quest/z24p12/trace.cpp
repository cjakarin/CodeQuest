#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  long long y[61] = {};cq::step(9,"n",n,"y",y);
  long long x[61] = {};cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = x[i];cq::step(16,"n",n,"y",y,"x",x,"i",i);
      for (int j = 1; j <= 8; j++) {
        y[i] = min(y[i], abs(x[i] - j * j));cq::step(18,"n",n,"y",y,"x",x,"i",i,"j",j);
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  long long pending = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"pending",pending);
  bool found = false;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found);
  for (int i = 1; i <= n; i++) {
    if (y[i] != 0) {
      answer += pending;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found,"i",i);
      pending = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found,"i",i);
      found = true;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found,"i",i);
    } else if (found) {
      pending++;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"pending",pending,"found",found);return 0;
}
