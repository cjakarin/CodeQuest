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
      long long s = 0;
      for (int j = i; j > 0; j--) {
        s += x[j] - 2;
        y[i] = max(y[i], s);
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer += y[i] * min(i, n + 1 - i);
  }
  cout << answer;
  return 0;
}
