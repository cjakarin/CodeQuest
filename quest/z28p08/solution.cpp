#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    queue<long long> waitingQueue;
    for (int i = 1; i <= n; i++) {
      waitingQueue.push(x[i]);
      long long b = waitingQueue.front();
      waitingQueue.pop();
      waitingQueue.push(b);
      y[i] = waitingQueue.front();
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer += max(0LL, y[i] - y[i - 1]);
    }
  }
  cout << answer;
  return 0;
}
