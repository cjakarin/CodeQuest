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
      y[i] = 10 + x[i];cq::step(16,"n",n,"y",y,"x",x,"i",i);
      long long s = 0;cq::step(17,"n",n,"y",y,"x",x,"i",i,"s",s);
      for (int j = i; j >= 1; j--) {
        s += x[j];cq::step(19,"n",n,"y",y,"x",x,"i",i,"s",s,"j",j);
        y[i] = min(y[i], abs(s - 10));cq::step(20,"n",n,"y",y,"x",x,"i",i,"s",s,"j",j);
      }
    }
  }
  long long sumY = 0;cq::step(24,"n",n,"y",y,"x",x,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(26,"n",n,"y",y,"x",x,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer);
  long long total = sumY;cq::step(29,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total);
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;cq::step(32,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"i",i);
    }
  }
  cq::step(35,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total);cout << answer;
  cq::step(36,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total);return 0;
}
