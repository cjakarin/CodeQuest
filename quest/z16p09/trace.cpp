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
    for (int i = 1; i <= n; i++) {
      long long a = x[i] - 1, b = i - 1;cq::step(14,"n",n,"y",y,"x",x,"i",i,"a",a,"b",b);
      y[i] = a * a + b * b;cq::step(15,"n",n,"y",y,"x",x,"i",i,"a",a,"b",b);
    }
  }
  long long answer = 0;cq::step(18,"n",n,"y",y,"x",x,"answer",answer);
  long long best = -1;cq::step(19,"n",n,"y",y,"x",x,"answer",answer,"best",best);
  for (int i = 1; i <= n; i++) {
    if (y[i] > best) {
      best = y[i];cq::step(22,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      answer++;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    }
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"best",best);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"best",best);return 0;
}
