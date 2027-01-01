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
    vector<long long> f(51);cq::step(15,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;cq::step(17,"n",n,"y",y,"x",x,"f",f,"i",i);
      y[i] = y[i - 1];cq::step(18,"n",n,"y",y,"x",x,"f",f,"i",i);
      if (f[x[i]] == 2) {
        y[i]++;cq::step(20,"n",n,"y",y,"x",x,"f",f,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    hi = max(hi, y[i]);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    answer += y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    if (i == n) {
      answer = hi * n - answer;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
