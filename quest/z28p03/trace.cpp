#include <deque>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  vector<long long> y(n + 1);cq::step(9,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    deque<int> line;cq::step(15,"n",n,"y",y,"x",x);
    for (int i = 1; i <= n; i++) {
      while (!line.empty() && line.front() <= i - 3) {
        line.pop_front();cq::step(18,"n",n,"y",y,"x",x,"i",i);
      }
      while (!line.empty() && x[line.back()] <= x[i]) {
        line.pop_back();cq::step(21,"n",n,"y",y,"x",x,"i",i);
      }
      line.push_back(i);cq::step(23,"n",n,"y",y,"x",x,"i",i);
      y[i] = x[line.front()];cq::step(24,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] != y[i - 1]) {
      answer++;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
