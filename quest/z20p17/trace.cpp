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
      for (int j = 1; j <= x[i] / 2; j++) {
        if (x[i] % j == 0) {
          y[i] += j;cq::step(16,"n",n,"y",y,"x",x,"i",i,"j",j);
        }
      }
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (2 * i <= n) {
      bool same = true;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i,"same",same);
      for (int j = 1; j <= i; j++) {
        if (y[j] != y[n - i + j]) {
          same = false;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i,"same",same,"j",j);
        }
      }
      if (same) {
        answer = i;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"i",i,"same",same);
      }
    }
  }
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
