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
  long long a = 0, b = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);
  for (int i = 1; i <= n; i++) {
    long long v = max(b, a + y[i]);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    a = b;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    b = v;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    answer = b;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);return 0;
}
