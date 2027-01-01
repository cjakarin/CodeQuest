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
    long long a = 0, b = 0;cq::step(14,"n",n,"y",y,"x",x,"a",a,"b",b);
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        a += x[i];cq::step(17,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
      } else {
        b += x[i];cq::step(19,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
      }
      y[i] = abs(a - b);cq::step(21,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (y[i] % 3 == 0) {
      answer += 1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
