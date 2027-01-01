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
    for (int i = 1; i <= n; i++) {
      long long a = x[i] - 1, b = i - 1;cq::step(15,"n",n,"y",y,"x",x,"i",i,"a",a,"b",b);
      y[i] = a * a + b * b;cq::step(16,"n",n,"y",y,"x",x,"i",i,"a",a,"b",b);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  long long t[3] = {};cq::step(20,"n",n,"y",y,"x",x,"answer",answer,"t",t);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    if (i == n) {
      answer = max(t[0], max(t[1], t[2])) - min(t[0], min(t[1], t[2]));cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    }
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"t",t);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"t",t);return 0;
}
