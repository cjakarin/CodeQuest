#include <algorithm>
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
    long long a[61] = {};cq::step(14,"n",n,"y",y,"x",x,"a",a);
    for (int j = 1; j <= n; j++) {
      a[j] = x[j];cq::step(16,"n",n,"y",y,"x",x,"a",a,"j",j);
    }
    sort(a + 1, a + n + 1);cq::step(18,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      y[i] = upper_bound(a + 1, a + n + 1, 2 * i) -
             lower_bound(a + 1, a + n + 1, i);cq::step(20,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long best = -1;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"best",best);
  for (int i = 1; i <= n; i++) {
    if (y[i] > best) {
      best = y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      answer++;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"best",best);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"best",best);return 0;
}
