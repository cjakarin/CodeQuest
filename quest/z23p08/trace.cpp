#include <cstdlib>
#include <iostream>
using namespace std;
long long ways(int steps, long long memo[]) {
  if (steps < 2) {
    cq::step(6,"steps",steps,"memo",memo);return 1;
  }
  if (memo[steps] == 0) {
    memo[steps] = ways(steps - 1, memo) + ways(steps - 2, memo);cq::step(9,"steps",steps,"memo",memo);
  }
  cq::step(11,"steps",steps,"memo",memo);return memo[steps];
}
int main() {
  int n = 0;cq::step(14,"n",n);
  cin >> n;cq::step(15,"n",n);
  long long y[61] = {};cq::step(16,"n",n,"y",y);
  long long x[61] = {};cq::step(17,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(19,"n",n,"y",y,"x",x,"j",j);
  }
  {
    long long memo[51] = {};cq::step(22,"n",n,"y",y,"x",x,"memo",memo);
    for (int i = 1; i <= n; i++) {
      y[i] = ways(x[i], memo);cq::step(24,"n",n,"y",y,"x",x,"memo",memo,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += y[i];cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    if (i == n) {
      answer += abs(y[n] - y[1]);cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
