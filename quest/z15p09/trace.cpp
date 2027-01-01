#include <algorithm>
#include <iostream>
using namespace std;
long long electricityCost(long long units) {
  if (units <= 2) {
    cq::step(6,"units",units);return units * 3;
  }
  cq::step(8,"units",units);return 6 + (units - 2) * 5;
}
int main() {
  int n = 0;cq::step(11,"n",n);
  cin >> n;cq::step(12,"n",n);
  long long y[61] = {};cq::step(13,"n",n,"y",y);
  long long x[61] = {};cq::step(14,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(16,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = electricityCost(x[i]);cq::step(20,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer = max(0LL, answer + y[i] - 5);cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
