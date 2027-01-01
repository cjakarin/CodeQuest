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
      for (int k = x[i]; k > 0; k -= 3) {
        y[i]++;cq::step(16,"n",n,"y",y,"x",x,"i",i,"k",k);
      }
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  long long best = 1000000000000000000LL;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"best",best);
  for (int i = 1; i <= n; i++) {
    answer += y[i];cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    if (i > 1) {
      best = min(best, y[i] + y[i - 1]);cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    }
    if (i == n) {
      if (n < 2) {
        answer = 0;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      } else {
        answer = answer - best;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      }
    }
  }
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"best",best);cout << answer;
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"best",best);return 0;
}
