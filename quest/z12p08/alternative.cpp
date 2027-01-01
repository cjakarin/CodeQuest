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
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] > s) {
      answer += 1;
    }
    s += y[i];
  }
  cout << answer;
  return 0;
}
