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
        if (g[i][j] != g[j][i]) {
          y[i] += 1;cq::step(19,"n",n,"y",y,"g",g,"i",i,"j",j);
        }
      }
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"g",g,"answer",answer);
  long long streak = 0;cq::step(25,"n",n,"y",y,"g",g,"answer",answer,"streak",streak);
  for (int i = 1; i <= n; i++) {
    if (y[i] >= y[i - 1]) {
      streak = streak + 1;cq::step(28,"n",n,"y",y,"g",g,"answer",answer,"streak",streak,"i",i);
    } else {
      streak = 1;cq::step(30,"n",n,"y",y,"g",g,"answer",answer,"streak",streak,"i",i);
    }
    answer = max(answer, streak);cq::step(32,"n",n,"y",y,"g",g,"answer",answer,"streak",streak,"i",i);
  }
  cq::step(34,"n",n,"y",y,"g",g,"answer",answer,"streak",streak);cout << answer;
  cq::step(35,"n",n,"y",y,"g",g,"answer",answer,"streak",streak);return 0;
}
