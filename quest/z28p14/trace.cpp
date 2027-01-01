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
  long long s = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  int l = 1;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    while (s >= 8) {
      if (!answer || i - l + 1 < answer) {
        answer = i - l + 1;cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
      }
      s -= y[l];cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
      l++;cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l,"i",i);
    }
  }
  cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(41,"n",n,"y",y,"x",x,"answer",answer,"s",s,"l",l);return 0;
}
