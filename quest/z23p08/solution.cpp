#include <cstdlib>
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
  for (int i = 1; i <= n; i++) {
    answer += y[i];
    if (i == n) {
      answer += abs(y[n] - y[1]);
    }
  }
  cout << answer;
  return 0;
}
