#include <iostream>
using namespace std;
long long ways(int steps, long long memo[]) {
  if (steps < 2) {
    cq::step(5,"steps",steps,"memo",memo);return 1;
  }
  if (memo[steps] == 0) {
    memo[steps] = ways(steps - 1, memo) + ways(steps - 2, memo);cq::step(8,"steps",steps,"memo",memo);
  }
  cq::step(10,"steps",steps,"memo",memo);return memo[steps];
}
int main() {
  int n = 0;cq::step(13,"n",n);
  cin >> n;cq::step(14,"n",n);
  long long y[61] = {};cq::step(15,"n",n,"y",y);
  long long x[61] = {};cq::step(16,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(18,"n",n,"y",y,"x",x,"j",j);
  }
  {
    long long memo[51] = {};cq::step(21,"n",n,"y",y,"x",x,"memo",memo);
    for (int i = 1; i <= n; i++) {
      y[i] = ways(x[i], memo);cq::step(23,"n",n,"y",y,"x",x,"memo",memo,"i",i);
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += y[i] / 3;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
