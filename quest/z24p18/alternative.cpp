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
      long long sums[64] = {};
      int size = 1;
      for (int j = max(1, i - 5); j <= i; j++) {
        int before = size;
        for (int k = 0; k < before; k++) {
          if (sums[k] + x[j] <= 5) {
            sums[size] = sums[k] + x[j];
            y[i] = max(y[i], sums[size]);
            size++;
          }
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
