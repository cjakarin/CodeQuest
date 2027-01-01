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
      y[i] = x[i] * (x[i] - 1);cq::step(15,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  long long peak = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer,"peak",peak);
  for (int i = 1; i <= n; i++) {
    answer = max(answer, peak - y[i]);cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"peak",peak,"i",i);
    peak = max(peak, y[i]);cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"peak",peak,"i",i);
  }
  cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"peak",peak);cout << answer;
  cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"peak",peak);return 0;
}
