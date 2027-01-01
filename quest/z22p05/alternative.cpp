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
    long long f[52] = {};
    for (int j = 1; j <= n; j++) {
      f[x[j]]++;
    }
    for (int i = 1; i <= n; i++) {
      y[i] = f[x[i] - 1] + f[x[i]] + f[x[i] + 1];
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if (y[i] % 2 != y[i - 1] % 2) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
