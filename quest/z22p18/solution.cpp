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
      y[i] = upper_bound(a + 1, a + n + 1, 2 * i) -
             lower_bound(a + 1, a + n + 1, i);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j + 1 < i; j++) {
      if (y[j] == y[i]) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
