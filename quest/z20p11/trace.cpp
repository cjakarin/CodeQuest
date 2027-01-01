#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;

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
      for (int j = 1; j * j <= x[i]; j++) {
        if (x[i] % j == 0) {
          if (j * j == x[i]) {
            y[i] += 1;cq::step(19,"n",n,"y",y,"x",x,"i",i,"j",j);
          } else {
            y[i] += 2;cq::step(21,"n",n,"y",y,"x",x,"i",i,"j",j);
          }
        }
      }
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer = max(answer, abs(y[i] - y[i - 1]));cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
