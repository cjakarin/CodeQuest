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
  long long high = -1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"high",high);
  for (int i = 1; i <= n; i++) {
    int k = n + 1 - i;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
    if (y[k] > high) {
      answer++;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
      high = y[k];cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
    }
  }
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"high",high);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"high",high);return 0;
}
