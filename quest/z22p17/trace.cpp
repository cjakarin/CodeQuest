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
    long long a[61] = {};cq::step(14,"n",n,"y",y,"x",x,"a",a);
    for (int j = 1; j <= n; j++) {
      a[j] = x[j];cq::step(16,"n",n,"y",y,"x",x,"a",a,"j",j);
    }
    sort(a + 1, a + n + 1);cq::step(18,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      y[i] = upper_bound(a + 1, a + n + 1, x[i] + 1) -
             lower_bound(a + 1, a + n + 1, x[i] - 1);cq::step(20,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long f[3] = {}, d[3] = {};cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);
  for (int i = 1; i <= n; i++) {
    int r = y[i] % 3;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
    answer += d[(3 - r) % 3];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
    for (int j = 0; j < 3; j++) {
      d[(r + j) % 3] += f[j];cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r,"j",j);
    }
    f[r]++;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);return 0;
}
