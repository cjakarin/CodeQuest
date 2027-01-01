#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long g[9][9] = {};cq::step(8,"n",n,"y",y,"g",g);
  for (int r = 1; r <= n; r++) {
    for (int j = 1; j <= n; j++) {
      cin >> g[r][j];cq::step(11,"n",n,"y",y,"g",g,"r",r,"j",j);
    }
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n; j++) {
        y[i] += g[i][j];cq::step(17,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
    }
  }
  long long sumY = 0;cq::step(21,"n",n,"y",y,"g",g,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(23,"n",n,"y",y,"g",g,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer);
  long long s = 0, total = sumY;cq::step(26,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"s",s,"total",total);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(28,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"s",s,"total",total,"i",i);
    if (!answer && 2 * s >= total) {
      answer = i;cq::step(30,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"s",s,"total",total,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"s",s,"total",total);cout << answer;
  cq::step(34,"n",n,"y",y,"g",g,"sumY",sumY,"answer",answer,"s",s,"total",total);return 0;
}
