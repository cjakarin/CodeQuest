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
    long long r = 0, b = 0;
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        r += x[i];
      } else {
        b += x[i];
      }
      y[i] = max(r, b);
    }
  }
  long long answer = 0;
  long long s = 1;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if (abs(y[i] - y[i - 1]) <= 1) {
        s = s + 1;
      } else {
        s = 1;
      }
    }
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
