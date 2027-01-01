#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  vector<long long> y(n + 1);cq::step(9,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = max(0LL, y[i - 1] + x[i] - i);cq::step(16,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    hi = max(hi, y[i]);cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    answer += y[i];cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    if (i == n) {
      answer = hi * n - answer;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
