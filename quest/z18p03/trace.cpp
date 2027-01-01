#include <cstdlib>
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
    long long carry = 0;cq::step(14,"n",n,"y",y,"x",x,"carry",carry);
    for (int i = 1; i <= n; i++) {
      carry += x[i];cq::step(16,"n",n,"y",y,"x",x,"carry",carry,"i",i);
      y[i] = carry / 4;cq::step(17,"n",n,"y",y,"x",x,"carry",carry,"i",i);
      carry %= 4;cq::step(18,"n",n,"y",y,"x",x,"carry",carry,"i",i);
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && abs(y[i] - y[i - 1]) == 1) {
      answer++;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
