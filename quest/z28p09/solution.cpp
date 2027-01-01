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
      if (x[i] % 2 != 0) {
        waitingQueue.push(x[i]);
      } else if (!waitingQueue.empty()) {
        waitingQueue.pop();
      }
      if (!waitingQueue.empty()) {
        y[i] = waitingQueue.front();
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (!answer || y[i] <= y[answer]) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
