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
    int position = 0;
    for (int v = 50; v >= 1; v--) {
      for (int j = 1; j <= n; j++) {
        if (x[j] == v) {
          position++;
          y[j] = position;
        }
      }
    }
    for (int i = 1; i <= n; i++) {
    }
  }
  long long answer = 0;
  long long best = 1000000000000000000LL;
  for (int i = 1; i <= n; i++) {
    answer += y[i];
    if (i > 1) {
      best = min(best, y[i] + y[i - 1]);
    }
    if (i == n) {
      if (n < 2) {
        answer = 0;
      } else {
        answer = answer - best;
      }
    }
  }
  cout << answer;
  return 0;
}
