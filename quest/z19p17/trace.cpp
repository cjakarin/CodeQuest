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
      for (int k = 1; k <= x[i]; k *= 3) {
        y[i]++;cq::step(16,"n",n,"y",y,"x",x,"i",i,"k",k);
      }
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  long long a = 0, b = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);
  for (int i = 1; i <= n; i++) {
    long long v = max(b, a + y[i]);cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    a = b;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    b = v;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
    answer = b;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b,"i",i,"v",v);
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"a",a,"b",b);return 0;
}
