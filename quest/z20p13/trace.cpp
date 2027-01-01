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
      for (int a = 2; a <= x[i]; a++) {
        bool ok = true;cq::step(16,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok);
        for (int j = 2; j * j <= a; j++) {
          if (a % j == 0) {
            ok = false;cq::step(19,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok,"j",j);
          }
        }
        y[i] += ok;cq::step(22,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok);
      }
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long s = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s);
    for (int j = i; j >= max(1, i - 3); j--) {
      bool ok = true;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
      for (int k = j + 1; k <= i; k++) {
        if (y[k] == y[j]) {
          ok = false;cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j,"ok",ok,"k",k);
        }
      }
      if (!ok) {
        cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);break;
      }
      s += y[j];cq::step(39,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
      answer = max(answer, s);cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
    }
  }
  cq::step(43,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(44,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
