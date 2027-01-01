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
    long long r = 0, b = 0;cq::step(14,"n",n,"y",y,"x",x,"r",r,"b",b);
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        r += x[i];cq::step(17,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
      } else {
        b += x[i];cq::step(19,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
      }
      y[i] = max(r, b);cq::step(21,"n",n,"y",y,"x",x,"r",r,"b",b,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      s = s + 1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s = 0;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer = max(answer, s);cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
