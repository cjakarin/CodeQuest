#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        y[i] = (y[i - 1] + 56 + (x[i])) % 7;cq::step(15,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = (y[i - 1] + 56 + (-x[i])) % 7;cq::step(17,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i < n + 1 - i && y[i] == y[n + 1 - i]) {
      answer++;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
