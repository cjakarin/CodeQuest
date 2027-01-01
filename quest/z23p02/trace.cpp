#include <algorithm>
#include <iostream>
using namespace std;
long long digitSquares(long long number) {
  if (number == 0) {
    cq::step(6,"number",number);return 0;
  }
  long long digit = number % 10;cq::step(8,"number",number,"digit",digit);
  cq::step(9,"number",number,"digit",digit);return digit * digit + digitSquares(number / 10);
}
int main() {
  int n = 0;cq::step(12,"n",n);
  cin >> n;cq::step(13,"n",n);
  long long y[61] = {};cq::step(14,"n",n,"y",y);
  long long x[61] = {};cq::step(15,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(17,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = digitSquares(x[i]);cq::step(21,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    hi = max(hi, y[i]);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    answer += y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    if (i == n) {
      answer = hi * n - answer;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
