#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int a = 2; a <= x[i]; a++) {
        bool ok = true;cq::step(15,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok);
        for (int j = 2; j * j <= a; j++) {
          if (a % j == 0) {
            ok = false;cq::step(18,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok,"j",j);
          }
        }
        y[i] += ok;cq::step(21,"n",n,"y",y,"x",x,"i",i,"a",a,"ok",ok);
      }
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (y[i] != 0) {
      answer += y[i] + 1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
