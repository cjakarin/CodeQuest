#include <iostream>
using namespace std;
bool qualifies(long long value) {
  cq::step(4,"value",value);return value % 2 == 0 || value % 3 == 0;
}
int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  long long y[61] = {};cq::step(9,"n",n,"y",y);
  long long x[61] = {};cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1];cq::step(16,"n",n,"y",y,"x",x,"i",i);
      if (qualifies(x[i])) {
        y[i]++;cq::step(18,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s = 1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer += s;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
