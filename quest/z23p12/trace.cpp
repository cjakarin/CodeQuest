#include <algorithm>
#include <iostream>
using namespace std;
long long countPieces(long long length) {
  if (length <= 3) {
    cq::step(6,"length",length);return 1;
  }
  long long left = length / 2;cq::step(8,"length",length,"left",left);
  cq::step(9,"length",length,"left",left);return countPieces(left) + countPieces(length - left);
}
int main() {
  int n = 0;cq::step(12,"n",n);
  cin >> n;cq::step(13,"n",n);
  long long y[61] = {};cq::step(14,"n",n,"y",y);
  long long x[61] = {};cq::step(15,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(17,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = countPieces(x[i]);cq::step(21,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] % 2 != y[i - 1] % 2) {
      s = s + 1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s = 1;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer = max(answer, s);cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
