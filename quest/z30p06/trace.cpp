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
    long long s = 0, m = 0;cq::step(15,"n",n,"y",y,"x",x,"s",s,"m",m);
    for (int i = 1; i <= n; i++) {
      s += x[i];cq::step(17,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
      m = max(m, x[i]);cq::step(18,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
      y[i] = i * m - s;cq::step(19,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer = max(0LL, answer + y[i] - 5);cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
