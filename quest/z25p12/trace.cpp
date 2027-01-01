#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(9,"n",n);
  cin >> n;cq::step(10,"n",n);
  vector<long long> y(n + 1);cq::step(11,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(12,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(14,"n",n,"y",y,"x",x,"j",j);
  }
  {
    pair<long long, long long> last = {0, 0};cq::step(17,"n",n,"y",y,"x",x,"last",last);
    for (int i = 1; i <= n; i++) {
      pair<long long, long long> now = {x[i], i};cq::step(19,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
      y[i] = abs(now.first - last.first) + abs(now.second - last.second);cq::step(20,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
      last = now;cq::step(21,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  long long best = 1000000000000000000LL;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"best",best);
  for (int i = 1; i <= n; i++) {
    answer += y[i];cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    if (i > 1) {
      best = min(best, y[i] + y[i - 1]);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
    }
    if (i == n) {
      if (n < 2) {
        answer = 0;cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      } else {
        answer = answer - best;cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"best",best,"i",i);
      }
    }
  }
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer,"best",best);cout << answer;
  cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"best",best);return 0;
}
