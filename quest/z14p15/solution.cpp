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
        y[i] += g[i][j] + g[j][i];
      }
      y[i] -= g[i][i];
    }
  }
  long long answer = 0;
  bool red = true;
  for (int i = 1; i <= n; i++) {
    if (!y[i]) {
      red = !red;
    } else if (red) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
