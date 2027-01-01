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
    long long a[61] = {};cq::step(15,"n",n,"y",y,"x",x,"a",a);
    for (int j = 1; j <= n; j++) {
      a[j] = x[j];cq::step(17,"n",n,"y",y,"x",x,"a",a,"j",j);
    }
    sort(a + 1, a + n + 1);cq::step(19,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      y[i] = lower_bound(a + 1, a + n + 1, x[i]) - a;cq::step(21,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - y[i % n + 1]);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
