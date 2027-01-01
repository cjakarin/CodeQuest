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
        y[i] += g[i][j] + g[j][i];cq::step(18,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
      y[i] -= g[i][i];cq::step(20,"n",n,"y",y,"g",g,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"g",g,"answer",answer);
  long long count[5] = {};cq::step(24,"n",n,"y",y,"g",g,"answer",answer,"count",count);
  for (int i = 1; i <= n; i++) {
    answer += count[(5 - y[i] % 5) % 5];cq::step(26,"n",n,"y",y,"g",g,"answer",answer,"count",count,"i",i);
    count[y[i] % 5]++;cq::step(27,"n",n,"y",y,"g",g,"answer",answer,"count",count,"i",i);
  }
  cq::step(29,"n",n,"y",y,"g",g,"answer",answer,"count",count);cout << answer;
  cq::step(30,"n",n,"y",y,"g",g,"answer",answer,"count",count);return 0;
}
