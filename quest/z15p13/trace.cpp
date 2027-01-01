#include <iostream>
using namespace std;
long long limitValue(long long value) {
  if (value < 2) {
    cq::step(5,"value",value);return 2;
  }
  if (value > 9) {
    cq::step(8,"value",value);return 9;
  }
  cq::step(10,"value",value);return value;
}
int main() {
  int n = 0;cq::step(13,"n",n);
  cin >> n;cq::step(14,"n",n);
  long long y[61] = {};cq::step(15,"n",n,"y",y);
  long long x[61] = {};cq::step(16,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(18,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = limitValue(x[i]);cq::step(22,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  long long carry = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"carry",carry);
  for (int i = 1; i <= n; i++) {
    carry += y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"carry",carry,"i",i);
    if (carry >= 7) {
      answer += 1;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"carry",carry,"i",i);
    }
    carry %= 7;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"carry",carry,"i",i);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"carry",carry);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"carry",carry);return 0;
}
