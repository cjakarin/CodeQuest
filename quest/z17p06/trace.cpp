#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = (y[i - 1] + x[i]) % 6;cq::step(14,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(17,"n",n,"y",y,"x",x,"answer",answer);
  bool red = true;cq::step(18,"n",n,"y",y,"x",x,"answer",answer,"red",red);
  for (int i = 1; i <= n; i++) {
    if (!y[i]) {
      red = !red;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"red",red,"i",i);
    } else if (red) {
      answer += y[i];cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"red",red,"i",i);
    }
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"red",red);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"red",red);return 0;
}
