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
      if (x[i] % 2 != 0) {
        y[i] = max(0LL, y[i - 1] + (1));cq::step(17,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = max(0LL, y[i - 1] + (-1));cq::step(19,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long total = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"total",total);
  for (int j = 2; j <= n; j++) {
    total += abs(y[j] - y[j - 1]);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"total",total,"j",j);
  }
  answer = total;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"total",total);
  for (int i = 1; i <= n; i++) {
    long long z = total;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i,"z",z);
    if (i > 1) {
      z -= abs(y[i] - y[i - 1]);cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i,"z",z);
    }
    if (i < n) {
      z -= abs(y[i] - y[i + 1]);cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i,"z",z);
    }
    if (i > 1 && i < n) {
      z += abs(y[i - 1] - y[i + 1]);cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i,"z",z);
    }
    answer = min(answer, z);cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i,"z",z);
  }
  cq::step(42,"n",n,"y",y,"x",x,"answer",answer,"total",total);cout << answer;
  cq::step(43,"n",n,"y",y,"x",x,"answer",answer,"total",total);return 0;
}
