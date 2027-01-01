#include <algorithm>
#include <cstdlib>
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
    long long f[51] = {};
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1];
      for (int j = 1; j + x[i] <= 10; j++) {
        if (f[j]) {
          y[i] = max(y[i], j + x[i]);
        }
      }
      f[x[i]]++;
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      s += y[i];
    } else {
      s += -y[i];
    }
    answer = max(answer, abs(s));
  }
  cout << answer;
  return 0;
}
