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
    for (int i = 1; i <= n; i++) {
      if (i == 1) {
        y[i] = (x[i] + 1) / 2 + x[(n)] / 2;cq::step(15,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = (x[i] + 1) / 2 + x[(i - 1)] / 2;cq::step(17,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long sumY = 0;cq::step(21,"n",n,"y",y,"x",x,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(23,"n",n,"y",y,"x",x,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer);
  long long s = 0, total = sumY;cq::step(26,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"total",total);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(28,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"total",total,"i",i);
    if (!answer && 2 * s >= total) {
      answer = i;cq::step(30,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"total",total,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"total",total);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"total",total);return 0;
}
