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
  long long best = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > best) {
      best = y[i];
      answer++;
    }
  }
  cout << answer;
  return 0;
}
