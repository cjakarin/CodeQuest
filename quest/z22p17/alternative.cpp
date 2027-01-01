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
