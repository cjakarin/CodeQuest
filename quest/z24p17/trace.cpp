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
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j + 1 < i; j++) {
      if (y[j] == y[i]) {
        answer += 1;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i,"j",j);
      }
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
