#include <algorithm>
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
  long long water = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"water",water);
  for (int i = 1; i <= n; i++) {
    water += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    answer += max(0LL, water - 10);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    water = max(0LL, min(water, 10LL) - 2);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"water",water);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"water",water);return 0;
}
