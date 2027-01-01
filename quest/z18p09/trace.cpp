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
      if (i % 2 != 0) {
        y[i] = y[i - 1] + (x[i]);cq::step(16,"n",n,"y",y,"x",x,"i",i);
      } else {
        y[i] = y[i - 1] + (max(0LL, x[i] - x[i - 1]));cq::step(18,"n",n,"y",y,"x",x,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  bool rest = false;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);
  for (int i = 1; i <= n; i++) {
    if (rest != 0) {
      rest = false;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
    } else {
      answer += y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
      rest = y[i] % 2;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);return 0;
}
