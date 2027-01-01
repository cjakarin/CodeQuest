#include <iostream>
#include <queue>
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
    queue<long long> waitingQueue;cq::step(15,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue);
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        waitingQueue.push(x[i]);cq::step(18,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i);
      } else if (!waitingQueue.empty()) {
        waitingQueue.pop();cq::step(20,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i);
      }
      if (!waitingQueue.empty()) {
        y[i] = waitingQueue.front();cq::step(23,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (!answer || y[i] <= y[answer]) {
      answer = i;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
