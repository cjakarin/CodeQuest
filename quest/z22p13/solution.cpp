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
    long long a[61] = {};
    for (int j = 1; j <= n; j++) {
      a[j] = x[j];
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
      y[i] = lower_bound(a + 1, a + n + 1, x[i]) - a;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long s = 0;
    for (int j = i; j >= max(i - 3, 1); j--) {
      s += y[j];
      answer += s % 2;
    }
  }
  cout << answer;
  return 0;
}
