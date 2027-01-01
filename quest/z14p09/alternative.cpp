#include <algorithm>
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
      for (int j = 1; j <= n; j++) {
        y[i] += g[j][i];
      }
      for (int j = 1; j < i; j++) {
        y[i] -= g[j][i];
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer += max(0LL, y[i] - y[i - 1]);
    }
  }
  cout << answer;
  return 0;
}
