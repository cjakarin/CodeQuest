#include <cstdlib>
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
        y[i] += g[i][j] + g[j][i];cq::step(18,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
      y[i] -= g[i][i];cq::step(20,"n",n,"y",y,"g",g,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"g",g,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (1) * y[i];cq::step(26,"n",n,"y",y,"g",g,"answer",answer,"i",i);
    } else {
      answer += (-1) * y[i];cq::step(28,"n",n,"y",y,"g",g,"answer",answer,"i",i);
    }
    if (i == n) {
      answer = abs(answer);cq::step(31,"n",n,"y",y,"g",g,"answer",answer,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"g",g,"answer",answer);cout << answer;
  cq::step(35,"n",n,"y",y,"g",g,"answer",answer);return 0;
}
