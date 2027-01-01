#include <algorithm>
#include <iostream>
using namespace std;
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
      long long b = 0;
      if (i == n) {
        b = x[(1)];
      } else {
        b = x[(i + 1)];
      }
      y[i] = max(x[i], b) - min(x[i], b);
    }
  }
  long long answer = 0;
  long long pending = 0;
  bool found = false;
  for (int i = 1; i <= n; i++) {
    if (y[i] != 0) {
      answer += pending;
      pending = 0;
      found = true;
    } else if (found) {
      pending++;
    }
  }
  cout << answer;
  return 0;
}
