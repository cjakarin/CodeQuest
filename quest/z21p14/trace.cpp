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
      y[i] = x[i] * (x[i] - 1) * (x[i] - 2) / 6;cq::step(15,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  int l = 1, z = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z);
  for (int i = 1; i <= n; i++) {
    if (y[i] == 0) {
      z += 1;cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z,"i",i);
    }
    while (z > 1) {
      if (y[l] == 0) {
        z -= 1;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z,"i",i);
      }
      l++;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z,"i",i);
    }
    answer = max(answer, i - l + 1LL);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"l",l,"z",z);return 0;
}
