#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  vector<long long> y(n + 1);cq::step(10,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    vector<pair<long long, int>> a;cq::step(16,"n",n,"y",y,"x",x,"a",a);
    for (int j = 1; j <= n; j++) {
      a.push_back({x[j], j});cq::step(18,"n",n,"y",y,"x",x,"a",a,"j",j);
    }
    sort(a.begin(), a.end());cq::step(20,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      y[i] = a[i - 1].second;cq::step(22,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  long long cash = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    if (cash < 0) {
      answer -= cash;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
      cash = 0;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);return 0;
}
