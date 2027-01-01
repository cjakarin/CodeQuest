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
  long long s = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  int l = 1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    while (s > 12) {
      s -= y[l];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
      l++;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    }
    answer = max(answer, i - l + 1LL);cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
  }
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);return 0;
}
