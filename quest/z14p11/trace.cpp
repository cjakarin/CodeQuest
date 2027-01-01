#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long y[61] = {};cq::step(8,"n",n,"y",y);
  long long g[9][9] = {};cq::step(9,"n",n,"y",y,"g",g);
  for (int r = 1; r <= n; r++) {
    for (int j = 1; j <= n; j++) {
      cin >> g[r][j];cq::step(12,"n",n,"y",y,"g",g,"r",r,"j",j);
    }
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        y[i] = max(y[i], g[i][j]);cq::step(18,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"g",g,"answer",answer);
  long long carry = 0;cq::step(23,"n",n,"y",y,"g",g,"answer",answer,"carry",carry);
  for (int i = 1; i <= n; i++) {
    carry += y[i];cq::step(25,"n",n,"y",y,"g",g,"answer",answer,"carry",carry,"i",i);
    if (carry >= 7) {
      answer += 1;cq::step(27,"n",n,"y",y,"g",g,"answer",answer,"carry",carry,"i",i);
    }
    carry %= 7;cq::step(29,"n",n,"y",y,"g",g,"answer",answer,"carry",carry,"i",i);
  }
  cq::step(31,"n",n,"y",y,"g",g,"answer",answer,"carry",carry);cout << answer;
  cq::step(32,"n",n,"y",y,"g",g,"answer",answer,"carry",carry);return 0;
}
