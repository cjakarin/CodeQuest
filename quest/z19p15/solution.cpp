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
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] > hi) {
      answer += y[i] - hi;
    }
    hi = max(hi, y[i]);
  }
  cout << answer;
  return 0;
}
