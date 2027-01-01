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
      for (int j = i + 1; j <= n; j++) {
        if (x[j] == x[i]) {
          y[i] = j - i;cq::step(17,"n",n,"y",y,"x",x,"i",i,"j",j);
          cq::step(18,"n",n,"y",y,"x",x,"i",i,"j",j);break;
        }
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] % 2 != y[i - 1] % 2) {
      s = s + 1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s = 1;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer = max(answer, s);cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
