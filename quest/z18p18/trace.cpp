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
    long long carry = 0;cq::step(13,"n",n,"y",y,"x",x,"carry",carry);
    for (int i = 1; i <= n; i++) {
      carry += x[i];cq::step(15,"n",n,"y",y,"x",x,"carry",carry,"i",i);
      y[i] = carry / 4;cq::step(16,"n",n,"y",y,"x",x,"carry",carry,"i",i);
      carry %= 4;cq::step(17,"n",n,"y",y,"x",x,"carry",carry,"i",i);
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] + 1 == y[i]) {
        answer += 1;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i,"j",j);
      }
    }
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
