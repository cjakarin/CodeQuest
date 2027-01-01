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
  vector<long long> count(5);cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"count",count);
  for (int i = 1; i <= n; i++) {
    answer += count[(5 - y[i] % 5) % 5];cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"count",count,"i",i);
    count[y[i] % 5]++;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"count",count,"i",i);
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"count",count);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"count",count);return 0;
}
