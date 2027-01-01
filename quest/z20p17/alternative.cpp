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
      for (int j = 1; j * j <= x[i]; j++) {
        if (x[i] % j == 0) {
          y[i] += j;
          if (j * j != x[i]) {
            y[i] += x[i] / j;
          }
        }
      }
      y[i] -= x[i];
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (2 * i <= n) {
      bool same = true;
      for (int j = 1; j <= i; j++) {
        if (y[j] != y[n - i + j]) {
          same = false;
        }
      }
      if (same) {
        answer = i;
      }
    }
  }
  cout << answer;
  return 0;
}
