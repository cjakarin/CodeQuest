#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long y[61] = {};cq::step(8,"n",n,"y",y);
  long long x[61] = {};cq::step(9,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(11,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = abs(x[i] - x[i % n + 1]);cq::step(15,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (y[i] > s) {
      answer += 1;cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    s += y[i];cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
