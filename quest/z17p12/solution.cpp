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
      if (x[i] % 2 != 0) {
        y[i] = max(0LL, y[i - 1] + (1));
      } else {
        y[i] = max(0LL, y[i - 1] + (-1));
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && i < n && y[i] < min(y[i - 1], y[i + 1])) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
