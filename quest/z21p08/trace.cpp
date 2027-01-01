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
      y[i] = x[i] * (x[i] - 1) / 2;cq::step(15,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 2) {
      answer = max(answer, y[i] + y[i - 1] + (y[i - 2]));cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else {
      answer = max(answer, y[i] + y[i - 1] + (0));cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
