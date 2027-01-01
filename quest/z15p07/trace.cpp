#include <algorithm>
#include <iostream>
using namespace std;
long long adjustedScore(long long score) {
  cq::step(5,"score",score);return score - 2 * (score / 5);
}
int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  long long y[61] = {};cq::step(10,"n",n,"y",y);
  long long x[61] = {};cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = adjustedScore(x[i]);cq::step(17,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    if (!answer && i > 1 && y[i] >= hi + 2) {
      answer = i;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
    hi = max(hi, y[i]);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
