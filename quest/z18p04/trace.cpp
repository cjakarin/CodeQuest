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
    long long r = 0, b = 0;cq::step(15,"n",n,"y",y,"x",x,"r",r,"b",b);
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        r += x[i];cq::step(18,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
      } else {
        b += x[i];cq::step(20,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
      }
      y[i] = max(r, b);cq::step(22,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer += abs(y[i] - y[i - 1]);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
