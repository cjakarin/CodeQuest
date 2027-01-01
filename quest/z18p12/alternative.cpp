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
      for (int j = 3; j <= x[i]; j += 3) {
        y[i]++;
      }
      if (x[i] > 9) {
        y[i]++;
      }
    }
  }
  long long answer = 0;
  long long lo = y[1], hi = y[1];
  for (int i = 1; i <= n; i++) {
    lo = min(lo, y[i]);
    hi = max(hi, y[i]);
    answer += y[i];
    if (i == n) {
      answer = max(0LL, answer - lo - hi);
    }
  }
  cout << answer;
  return 0;
}
