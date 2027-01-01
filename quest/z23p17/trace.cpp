#include <iostream>
using namespace std;
long long countPieces(long long length) {
  if (length <= 3) {
    cq::step(5,"length",length);return 1;
  }
  long long left = length / 2;cq::step(7,"length",length,"left",left);
  cq::step(8,"length",length,"left",left);return countPieces(left) + countPieces(length - left);
}
int main() {
  int n = 0;cq::step(11,"n",n);
  cin >> n;cq::step(12,"n",n);
  long long y[61] = {};cq::step(13,"n",n,"y",y);
  long long x[61] = {};cq::step(14,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(16,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = countPieces(x[i]);cq::step(20,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0, k = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k);
  for (int i = 1; i <= n; i++) {
    if (!k || k == 3 || s + y[i] > 10) {
      answer++;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k,"i",i);
      s = k = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k,"i",i);
    }
    s += y[i];cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k,"i",i);
    k++;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k,"i",i);
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s,"k",k);return 0;
}
