#include <algorithm>
#include <iostream>
using namespace std;
long long oddSum(const long long x[], int left, int right) {
  if (left == right) {
    if (x[left] % 2 == 1) {
      cq::step(7,"x",x,"left",left,"right",right);return x[left];
    }
    cq::step(9,"x",x,"left",left,"right",right);return 0;
  }
  int middle = (left + right) / 2;cq::step(11,"x",x,"left",left,"right",right,"middle",middle);
  cq::step(12,"x",x,"left",left,"right",right,"middle",middle);return oddSum(x, left, middle) + oddSum(x, middle + 1, right);
}
int main() {
  int n = 0;cq::step(15,"n",n);
  cin >> n;cq::step(16,"n",n);
  long long y[61] = {};cq::step(17,"n",n,"y",y);
  long long x[61] = {};cq::step(18,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(20,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = oddSum(x, i, n);cq::step(24,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  int l = 1;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    while (s > 12) {
      s -= y[l];cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
      l++;cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    }
    answer = max(answer, i - l + 1LL);cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
  }
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);return 0;
}
