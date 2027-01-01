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
      int m = min(6, i), ways = 1;cq::step(15,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways);
      for (int j = 0; j < m; j++) {
        ways *= 2;cq::step(17,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"j",j);
      }
      for (int choice = 0; choice < ways; choice++) {
        int code = choice;cq::step(20,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"choice",choice,"code",code);
        long long total = 0;cq::step(21,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"choice",choice,"code",code,"total",total);
        for (int j = 0; j < m; j++) {
          if (code % 2 == 1) {
            total += x[i - j];cq::step(24,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"choice",choice,"code",code,"total",total,"j",j);
          }
          code /= 2;cq::step(26,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"choice",choice,"code",code,"total",total,"j",j);
        }
        if (total <= 5) {
          y[i] = max(y[i], total);cq::step(29,"n",n,"y",y,"x",x,"i",i,"m",m,"ways",ways,"choice",choice,"code",code,"total",total);
        }
      }
    }
  }
  long long answer = 0;cq::step(34,"n",n,"y",y,"x",x,"answer",answer);
  long long f[121] = {};cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"f",f);
  int d = n;cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);
  f[n] = 1;cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      d += 1;cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i);
    } else {
      d += -1;cq::step(42,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i);
    }
    answer += f[d];cq::step(44,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i);
    f[d]++;cq::step(45,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i);
  }
  cq::step(47,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);cout << answer;
  cq::step(48,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);return 0;
}
