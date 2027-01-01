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
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (2) * y[i];cq::step(20,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else {
      answer += (3) * y[i];cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(25,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
