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
        if (g[i][j] != g[j][i]) {
          y[i] += 1;cq::step(18,"n",n,"y",y,"g",g,"i",i,"j",j);
        }
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"g",g,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long prev = -1;cq::step(25,"n",n,"y",y,"g",g,"answer",answer,"i",i,"prev",prev);
    bool ok = true;cq::step(26,"n",n,"y",y,"g",g,"answer",answer,"i",i,"prev",prev,"ok",ok);
    for (int j = 1; j <= n; j++) {
      if (j != i) {
        if (y[j] < prev) {
          ok = false;cq::step(30,"n",n,"y",y,"g",g,"answer",answer,"i",i,"prev",prev,"ok",ok,"j",j);
        }
        prev = y[j];cq::step(32,"n",n,"y",y,"g",g,"answer",answer,"i",i,"prev",prev,"ok",ok,"j",j);
      }
    }
    answer += ok;cq::step(35,"n",n,"y",y,"g",g,"answer",answer,"i",i,"prev",prev,"ok",ok);
  }
  cq::step(37,"n",n,"y",y,"g",g,"answer",answer);cout << answer;
  cq::step(38,"n",n,"y",y,"g",g,"answer",answer);return 0;
}
