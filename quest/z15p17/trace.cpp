#include <iostream>
using namespace std;
long long adjustedScore(long long score) {
  cq::step(4,"score",score);return score - 2 * (score / 5);
}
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
      y[i] = adjustedScore(x[i]);cq::step(16,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    bool fresh = true;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"i",i,"fresh",fresh);
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        fresh = false;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i,"fresh",fresh,"j",j);
      }
    }
    answer += fresh;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i,"fresh",fresh);
  }
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
