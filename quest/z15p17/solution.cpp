#include <iostream>
using namespace std;
long long adjustedScore(long long score) {
  return score - 2 * (score / 5);
}
int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = adjustedScore(x[i]);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    bool fresh = true;
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        fresh = false;
      }
    }
    answer += fresh;
  }
  cout << answer;
  return 0;
}
