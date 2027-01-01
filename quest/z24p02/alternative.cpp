#include <algorithm>
#include <cstdlib>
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
    long long a[61] = {};
    for (int i = 1; i <= n; i++) {
      a[i] = a[i - 1] + x[i];
      y[i] = 10000;
      for (int j = 0; j < i; j++) {
        y[i] = min(y[i], abs(a[i] - a[j] - 10));
      }
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long total = sumY;
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
