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
    long long s = 0, c = 1, k = 0;
    for (int i = 1; i <= n; i++) {
      s += x[i];
      while (c < s) {
        c *= 2;
        k++;
      }
      y[i] = k;
    }
  }
  long long answer = 0;
  long long f[3] = {}, d[3] = {};
  for (int i = 1; i <= n; i++) {
    int r = y[i] % 3;
    answer += d[(3 - r) % 3];
    for (int j = 0; j < 3; j++) {
      d[(r + j) % 3] += f[j];
    }
    f[r]++;
  }
  cout << answer;
  return 0;
}
