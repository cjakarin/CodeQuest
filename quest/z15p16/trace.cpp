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
  for (int i = 1; i <= n; i++) {
    if (i < n + 1 - i && y[i] == y[n + 1 - i]) {
      answer++;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
