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
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (!answer && i > 1 && y[i] * (i - 1) > s) {
      answer = i;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    s += y[i];cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
