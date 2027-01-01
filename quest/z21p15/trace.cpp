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
    long long f[2] = {};cq::step(13,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1] + f[x[i] % 2];cq::step(15,"n",n,"y",y,"x",x,"f",f,"i",i);
      f[x[i] % 2]++;cq::step(16,"n",n,"y",y,"x",x,"f",f,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (y[i] > s) {
      answer += 1;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    s += y[i];cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
