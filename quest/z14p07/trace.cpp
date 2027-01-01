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
  long long run = 0;cq::step(24,"n",n,"y",y,"g",g,"answer",answer,"run",run);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] == y[i - 1]) {
      run = run + 1;cq::step(27,"n",n,"y",y,"g",g,"answer",answer,"run",run,"i",i);
    } else {
      run = 1;cq::step(29,"n",n,"y",y,"g",g,"answer",answer,"run",run,"i",i);
    }
    if (run == 2) {
      answer += 1;cq::step(32,"n",n,"y",y,"g",g,"answer",answer,"run",run,"i",i);
    }
  }
  cq::step(35,"n",n,"y",y,"g",g,"answer",answer,"run",run);cout << answer;
  cq::step(36,"n",n,"y",y,"g",g,"answer",answer,"run",run);return 0;
}
