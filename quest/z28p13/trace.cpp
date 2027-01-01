#include <algorithm>
#include <iostream>
#include <queue>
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
    queue<long long> waitingQueue;cq::step(16,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue);
    for (int i = 1; i <= n; i++) {
      waitingQueue.push(x[i]);cq::step(18,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i);
      long long b = waitingQueue.front();cq::step(19,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i,"b",b);
      waitingQueue.pop();cq::step(20,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i,"b",b);
      waitingQueue.push(b);cq::step(21,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i,"b",b);
      y[i] = waitingQueue.front();cq::step(22,"n",n,"y",y,"x",x,"waitingQueue",waitingQueue,"i",i,"b",b);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> count(5);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"count",count);
  for (int i = 1; i <= n; i++) {
    answer += count[(5 - y[i] % 5) % 5];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"count",count,"i",i);
    count[y[i] % 5]++;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"count",count,"i",i);
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"count",count);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"count",count);return 0;
}
