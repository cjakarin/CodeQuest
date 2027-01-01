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
    long long f[51] = {};cq::step(14,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1] + i - 1 - f[x[i]];cq::step(16,"n",n,"y",y,"x",x,"f",f,"i",i);
      f[x[i]]++;cq::step(17,"n",n,"y",y,"x",x,"f",f,"i",i);
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    for (int l = 1; l <= i; l++) {
      bool ok = true;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"i",i,"l",l,"ok",ok);
      for (int j = l; j < i + l - j; j++) {
        if (y[j] != y[i + l - j]) {
          ok = false;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i,"l",l,"ok",ok,"j",j);
        }
      }
      if (ok) {
        answer = max(answer, i - l + 1LL);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i,"l",l,"ok",ok);
      }
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
