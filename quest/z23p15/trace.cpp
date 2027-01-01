#include <iostream>
using namespace std;
long long oddSum(const long long x[], int left, int right) {
  if (left == right) {
    if (x[left] % 2 == 1) {
      cq::step(6,"x",x,"left",left,"right",right);return x[left];
    }
    cq::step(8,"x",x,"left",left,"right",right);return 0;
  }
  int middle = (left + right) / 2;cq::step(10,"x",x,"left",left,"right",right,"middle",middle);
  cq::step(11,"x",x,"left",left,"right",right,"middle",middle);return oddSum(x, left, middle) + oddSum(x, middle + 1, right);
}
int main() {
  int n = 0;cq::step(14,"n",n);
  cin >> n;cq::step(15,"n",n);
  long long y[61] = {};cq::step(16,"n",n,"y",y);
  long long x[61] = {};cq::step(17,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(19,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = oddSum(x, i, n);cq::step(23,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer);
  bool rest = false;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);
  for (int i = 1; i <= n; i++) {
    if (rest != 0) {
      rest = false;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
    } else {
      answer += y[i];cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
      rest = y[i] % 2;cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"rest",rest,"i",i);
    }
  }
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"rest",rest);return 0;
}
