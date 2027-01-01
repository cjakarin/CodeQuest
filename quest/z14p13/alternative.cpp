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
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      long long old = s;
      for (int j = n; j >= 1; j--) {
        s += g[i][j];
      }
      y[i] = s - old;
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] <= 5) {
      s = s + 1;
    } else {
      s = 0;
    }
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
