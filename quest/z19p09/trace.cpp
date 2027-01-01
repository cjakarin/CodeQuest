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
    long long s = 0, c = 1, k = 0;cq::step(14,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k);
    for (int i = 1; i <= n; i++) {
      s += x[i];cq::step(16,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      while (c < s) {
        c *= 2;cq::step(18,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
        k++;cq::step(19,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      }
      y[i] = k;cq::step(21,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
      answer += max(y[i], y[i - 1]);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else if (i == n) {
      answer += y[i];cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
