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
      y[i] = x[i] / 3;cq::step(14,"n",n,"y",y,"x",x,"i",i);
      if (x[i] >= 10) {
        y[i] += 1;cq::step(16,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (!answer || y[i] <= y[answer]) {
      answer = i;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
