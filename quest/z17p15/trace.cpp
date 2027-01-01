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
      if (x[i] > x[i - 1]) {
        y[i] = y[i - 1] + 1;cq::step(15,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = 1;cq::step(17,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  long long cash = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    if (cash < 0) {
      answer -= cash;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
      cash = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);return 0;
}
