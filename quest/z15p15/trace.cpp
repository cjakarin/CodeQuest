#include <cstdlib>
#include <iostream>
using namespace std;
bool qualifies(long long value) {
  cq::step(5,"value",value);return value % 2 == 0 || value % 3 == 0;
}
int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  long long y[61] = {};cq::step(10,"n",n,"y",y);
  long long x[61] = {};cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1];cq::step(17,"n",n,"y",y,"x",x,"i",i);
      if (qualifies(x[i])) {
        y[i]++;cq::step(19,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += y[i];cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    if (i == n) {
      answer += abs(y[n] - y[1]);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
