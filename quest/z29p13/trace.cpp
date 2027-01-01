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
    long long s = 0;cq::step(16,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s);
    for (int i = 1; i <= n; i++) {
      waitingQueue.push(x[i]);cq::step(18,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s,"i",i);
      s += x[i];cq::step(19,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s,"i",i);
      if (s > 7) {
        s -= waitingQueue.front();cq::step(21,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s,"i",i);
        waitingQueue.pop();cq::step(22,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s,"i",i);
      }
      y[i] = s;cq::step(24,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    } else {
      s = 1;cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
    answer += s;cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
