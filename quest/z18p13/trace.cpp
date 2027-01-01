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
    long long a = 0, b = 0;cq::step(15,"n",n,"y",y,"x",x,"a",a,"b",b);
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        a += x[i];cq::step(18,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
      } else {
        b += x[i];cq::step(20,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
      }
      y[i] = abs(a - b);cq::step(22,"n",n,"y",y,"x",x,"a",a,"b",b,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  long long water = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"water",water);
  for (int i = 1; i <= n; i++) {
    water += y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    answer += max(0LL, water - 10);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    water = max(0LL, min(water, 10LL) - 2);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"water",water);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"water",water);return 0;
}
