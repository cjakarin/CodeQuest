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
        y[i] += g[i][j];
      }
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long s = 0, total = sumY;
  for (int i = 1; i <= n; i++) {
    s += y[i];
    if (!answer && 2 * s >= total) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
