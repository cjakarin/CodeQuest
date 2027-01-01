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
    for (int i = 1; i <= n; i++) {
      y[i] = x[i];
      for (int j = 1; j <= 8; j++) {
        y[i] = min(y[i], abs(x[i] - j * j));
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i == (n + 1) / 2 || i == n / 2 + 1) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
