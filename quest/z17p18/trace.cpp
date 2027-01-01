#include <cstdlib>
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
      if (x[i] > x[i - 1]) {
        y[i] = y[i - 1] + 1;cq::step(16,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = 1;cq::step(18,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (abs(y[i] - y[j]) == i - j) {
        answer += 1;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i,"j",j);
      }
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
