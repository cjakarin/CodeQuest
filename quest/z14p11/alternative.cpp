#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long g[9][9] = {};
  for (int r = 1; r <= n; r++) {
    for (int j = 1; j <= n; j++) {
      cin >> g[r][j];
    }
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int v = 50; v >= 1; v--) {
        for (int j = 1; j <= n; j++) {
          if (g[i][j] == v) {
            y[i] = v;
          }
        }
        if (y[i] > 0) {
          break;
        }
      }
    }
  }
  long long answer = 0;
  long long carry = 0;
  for (int i = 1; i <= n; i++) {
    carry += y[i];
    if (carry >= 7) {
      answer += 1;
    }
    carry %= 7;
  }
  cout << answer;
  return 0;
}
