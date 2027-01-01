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
      for (int j = i + 1; j <= n; j++) {
        if (g[i][j] != g[j][i]) {
          y[i]++;
          y[j]++;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long prev = -1;
    bool ok = true;
    for (int j = 1; j <= n; j++) {
      if (j != i) {
        if (y[j] < prev) {
          ok = false;
        }
        prev = y[j];
      }
    }
    answer += ok;
  }
  cout << answer;
  return 0;
}
