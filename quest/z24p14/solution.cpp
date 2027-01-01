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
      y[i] = 10 + x[i];
      long long s = 0;
      for (int j = i; j >= 1; j--) {
        s += x[j];
        y[i] = min(y[i], abs(s - 10));
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        answer = max(answer, i - j + 0LL);
        break;
      }
    }
  }
  cout << answer;
  return 0;
}
