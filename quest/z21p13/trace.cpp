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
      y[i] = x[i] * (x[i] - 1) / 2;cq::step(15,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  long long value = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer,"value",value);
  for (int j = 2; j <= n; j += 2) {
    value += y[j];cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"value",value,"j",j);
  }
  answer = value;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"value",value);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      value += (1) * y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
    } else {
      value += (-1) * y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
    }
    answer = max(value, answer);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"value",value);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"value",value);return 0;
}
