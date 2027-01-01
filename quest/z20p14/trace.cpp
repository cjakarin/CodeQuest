#include <algorithm>
#include <iostream>
#include <numeric>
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
      y[i] = gcd(y[i - 1], x[i]);cq::step(16,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (n == 1) {
      answer = max(answer, y[i] + (0));cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else {
      answer = max(answer, y[i] + (y[i % n + 1]));cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
