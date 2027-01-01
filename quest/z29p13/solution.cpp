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
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      waitingQueue.push(x[i]);
      s += x[i];
      if (s > 7) {
        s -= waitingQueue.front();
        waitingQueue.pop();
      }
      y[i] = s;
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;
    } else {
      s = 1;
    }
    answer += s;
  }
  cout << answer;
  return 0;
}
