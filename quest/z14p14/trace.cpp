#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  long long y[61] = {};cq::step(9,"n",n,"y",y);
  long long g[9][9] = {};cq::step(10,"n",n,"y",y,"g",g);
  for (int r = 1; r <= n; r++) {
    for (int j = 1; j <= n; j++) {
      cin >> g[r][j];cq::step(13,"n",n,"y",y,"g",g,"r",r,"j",j);
    }
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int j = i; j <= n; j++) {
        y[i] += g[j][i];cq::step(19,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
    }
  }
  long long sumY = 0;cq::step(23,"n",n,"y",y,"g",g,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(25,"n",n,"y",y,"g",g,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer);
  long long total = sumY, left = 0;cq::step(28,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left);
  answer = total;cq::step(29,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left);
  for (int i = 1; i <= n; i++) {
    left += y[i];cq::step(31,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left,"i",i);
    answer = min(answer, abs(total - 2 * left));cq::step(32,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left,"i",i);
  }
  cq::step(34,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left);cout << answer;
  cq::step(35,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"total",total,"left",left);return 0;
}
