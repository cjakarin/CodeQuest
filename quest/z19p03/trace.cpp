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
    answer += max(0LL, 6 - y[i]);cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(24,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(25,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
