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
      for (int j = i; j <= n; j++) {
        y[i] += g[j][i];cq::step(17,"n",n,"y",y,"g",g,"i",i,"j",j);
      }
    }
  }
  long long answer = 0;cq::step(21,"n",n,"y",y,"g",g,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += y[i] / 3;cq::step(23,"n",n,"y",y,"g",g,"answer",answer,"i",i);
  }
  cq::step(25,"n",n,"y",y,"g",g,"answer",answer);cout << answer;
  cq::step(26,"n",n,"y",y,"g",g,"answer",answer);return 0;
}
