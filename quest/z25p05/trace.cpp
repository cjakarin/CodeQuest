#include <cstdlib>
#include <iostream>
#include <utility>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  vector<long long> y(n + 1);cq::step(10,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    pair<long long, long long> last = {0, 0};cq::step(16,"n",n,"y",y,"x",x,"last",last);
    for (int i = 1; i <= n; i++) {
      pair<long long, long long> now = {x[i], i};cq::step(18,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
      y[i] = abs(now.first - last.first) + abs(now.second - last.second);cq::step(19,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
      last = now;cq::step(20,"n",n,"y",y,"x",x,"last",last,"i",i,"now",now);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (1) * y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else {
      answer += (-1) * y[i];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
    if (i == n) {
      answer = abs(answer);cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
