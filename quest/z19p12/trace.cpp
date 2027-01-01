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
    for (int i = 1; i <= n; i++) {
      for (int k = 1; k <= x[i]; k *= 3) {
        y[i]++;cq::step(17,"n",n,"y",y,"x",x,"i",i,"k",k);
      }
    }
  }
  long long sumY = 0;cq::step(21,"n",n,"y",y,"x",x,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(23,"n",n,"y",y,"x",x,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer);
  long long total = sumY, left = 0;cq::step(26,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left);
  answer = total;cq::step(27,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left);
  for (int i = 1; i <= n; i++) {
    left += y[i];cq::step(29,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left,"i",i);
    answer = min(answer, abs(total - 2 * left));cq::step(30,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"total",total,"left",left);return 0;
}
