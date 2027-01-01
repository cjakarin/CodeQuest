#include <iostream>
using namespace std;
long long wrappingCost(long long items) {
  long long boxes = (items + 2) / 3;cq::step(4,"items",items,"boxes",boxes);
  cq::step(5,"items",items,"boxes",boxes);return boxes * 7;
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
      y[i] = wrappingCost(x[i]);cq::step(17,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = -1;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    if (y[i] > hi) {
      hi = y[i];cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
      answer = 1;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    } else if (y[i] == hi) {
      answer++;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
