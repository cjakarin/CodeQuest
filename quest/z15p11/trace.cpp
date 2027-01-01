#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
long long wrappingCost(long long items) {
  long long boxes = (items + 2) / 3;cq::step(6,"items",items,"boxes",boxes);
  cq::step(7,"items",items,"boxes",boxes);return boxes * 7;
}
int main() {
  int n = 0;cq::step(10,"n",n);
  cin >> n;cq::step(11,"n",n);
  long long y[61] = {};cq::step(12,"n",n,"y",y);
  long long x[61] = {};cq::step(13,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(15,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = wrappingCost(x[i]);cq::step(19,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      s += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s += -y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer = max(answer, abs(s));cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
