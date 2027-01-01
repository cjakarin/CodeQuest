#include <algorithm>
#include <iostream>
using namespace std;
long long ways(int steps, long long memo[]) {
  if (steps < 2) {
    return 1;
  }
  if (memo[steps] == 0) {
    memo[steps] = ways(steps - 1, memo) + ways(steps - 2, memo);
  }
  return memo[steps];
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
    long long memo[51] = {};
    for (int i = 1; i <= n; i++) {
      y[i] = ways(x[i], memo);
    }
  }
  long long answer = 0;
  long long best = 1000000000000000000LL;
  for (int i = 1; i <= n; i++) {
    answer += y[i];
    if (i > 1) {
      best = min(best, y[i] + y[i - 1]);
    }
    if (i == n) {
      if (n < 2) {
        answer = 0;
      } else {
        answer = answer - best;
      }
    }
  }
  cout << answer;
  return 0;
}
