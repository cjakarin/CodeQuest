#include <algorithm>
#include <iostream>
#include <numeric>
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
    vector<long long> a;cq::step(16,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      a.push_back(x[i]);cq::step(18,"n",n,"y",y,"x",x,"a",a,"i",i);
      if (a.size() > 3) {
        a.erase(min_element(a.begin(), a.end()));cq::step(20,"n",n,"y",y,"x",x,"a",a,"i",i);
      }
      y[i] = accumulate(a.begin(), a.end(), 0LL);cq::step(22,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 3 == 0) {
      answer += max({y[i], y[i - 1], y[i - 2]});cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
