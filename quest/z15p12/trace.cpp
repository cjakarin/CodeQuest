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
  long long sumY = 0;cq::step(19,"n",n,"y",y,"x",x,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(21,"n",n,"y",y,"x",x,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer);
  long long s = sumY, l = 0;cq::step(24,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    l += y[i];cq::step(26,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    if (i < n && 2 * l >= s) {
      answer++;cq::step(28,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);return 0;
}
