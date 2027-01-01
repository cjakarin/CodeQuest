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
    long long s = 0, m = 0;cq::step(16,"n",n,"y",y,"x",x,"s",s,"m",m);
    for (int i = 1; i <= n; i++) {
      s += x[i];cq::step(18,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
      m = max(m, x[i]);cq::step(19,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
      y[i] = i * m - s;cq::step(20,"n",n,"y",y,"x",x,"s",s,"m",m,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long total = accumulate(y.begin(), y.end(), 0LL);cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"total",total);
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"total",total,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"total",total);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"total",total);return 0;
}
