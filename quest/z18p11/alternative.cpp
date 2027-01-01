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
    long long total = 0, d = 0;
    for (int i = 1; i <= n; i++) {
      total += x[i];
      if (i % 2 != 0) {
        d += x[i];
      } else {
        d += -x[i];
      }
      y[i] = (total + abs(d)) / 2;
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      s = s + 1;
    } else {
      s = 0;
    }
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
