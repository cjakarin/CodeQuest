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
      for (long long a = x[i]; a > 0; a /= 2) {
        y[i] += a % 2;
      }
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long s = sumY, l = 0;
  for (int i = 1; i <= n; i++) {
    l += y[i];
    if (i < n && 2 * l >= s) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
