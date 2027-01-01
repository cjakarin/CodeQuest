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
      long long a = 0;
      for (int j = 1; j <= i; j++) {
        a += x[j];
      }
      while (a > 1) {
        a = (a + 1) / 2;
        y[i]++;
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
      answer += max(y[i], y[i - 1]);
    } else if (i == n) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
