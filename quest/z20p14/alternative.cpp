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
      for (int d = 1; d <= x[i]; d++) {
        bool ok = true;
        for (int j = 1; j <= i; j++) {
          if (x[j] % d) {
            ok = false;
          }
        }
        if (ok) {
          y[i] = d;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (n == 1) {
      answer = max(answer, y[i] + (0));
    } else {
      answer = max(answer, y[i] + (y[i % n + 1]));
    }
  }
  cout << answer;
  return 0;
}
