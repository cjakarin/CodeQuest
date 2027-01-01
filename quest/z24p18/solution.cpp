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
      int m = min(6, i), ways = 1;
      for (int j = 0; j < m; j++) {
        ways *= 2;
      }
      for (int choice = 0; choice < ways; choice++) {
        int code = choice;
        long long total = 0;
        for (int j = 0; j < m; j++) {
          if (code % 2 == 1) {
            total += x[i - j];
          }
          code /= 2;
        }
        if (total <= 5) {
          y[i] = max(y[i], total);
        }
      }
    }
  }
  long long answer = 0;
  long long f[121] = {};
  int d = n;
  f[n] = 1;
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      d += 1;
    } else {
      d += -1;
    }
    answer += f[d];
    f[d]++;
  }
  cout << answer;
  return 0;
}
