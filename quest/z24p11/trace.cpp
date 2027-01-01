#include <algorithm>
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
      y[i] = y[i - 1];cq::step(15,"n",n,"y",y,"x",x,"i",i);
      for (int j = 1; j < i; j++) {
        if (x[i] + x[j] <= 10) {
          y[i] = max(y[i], x[i] + x[j]);cq::step(18,"n",n,"y",y,"x",x,"i",i,"j",j);
        }
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    s = max(0LL, s + y[i] - 2);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    answer = max(answer, s);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
