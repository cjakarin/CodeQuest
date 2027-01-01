#include <iostream>
using namespace std;
long long electricityCost(long long units) {
  if (units <= 2) {
    cq::step(5,"units",units);return units * 3;
  }
  cq::step(7,"units",units);return 6 + (units - 2) * 5;
}
int main() {
  int n = 0;cq::step(10,"n",n);
  cin >> n;cq::step(11,"n",n);
  long long y[61] = {};cq::step(12,"n",n,"y",y);
  long long x[61] = {};cq::step(13,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(15,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = electricityCost(x[i]);cq::step(19,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i == 1 || y[i] < answer) {
      answer = y[i];cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
