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
    long long s = 0, c = 1, k = 0;cq::step(13,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k);
    for (int i = 1; i <= n; i++) {
      s += x[i];cq::step(15,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      while (c < s) {
        c *= 2;cq::step(17,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
        k++;cq::step(18,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      }
      y[i] = k;cq::step(20,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += (y[i] + 1) / 2;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
