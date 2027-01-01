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
    long long f[51] = {};
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1] + i - 1 - f[x[i]];
      f[x[i]]++;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int l = 1; l <= i; l++) {
      bool ok = true;
      for (int j = l; j < i + l - j; j++) {
        if (y[j] != y[i + l - j]) {
          ok = false;
        }
      }
      if (ok) {
        answer = max(answer, i - l + 1LL);
      }
    }
  }
  cout << answer;
  return 0;
}
