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
      long long f[51] = {};
      for (int a = 2; a <= x[i]; a++) {
        if (!f[a]) {
          y[i]++;
          for (int j = 2 * a; j <= x[i]; j += a) {
            f[j] = 1;
          }
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long s = 0;
    for (int j = i; j >= max(1, i - 3); j--) {
      bool ok = true;
      for (int k = j + 1; k <= i; k++) {
        if (y[k] == y[j]) {
          ok = false;
        }
      }
      if (!ok) {
        break;
      }
      s += y[j];
      answer = max(answer, s);
    }
  }
  cout << answer;
  return 0;
}
