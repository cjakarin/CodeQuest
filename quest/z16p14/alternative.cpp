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
      y[i] = x[i] * x[i] + i * i - 2 * (x[i] + i) + 2;
    }
  }
  long long answer = 0;
  long long t[3] = {};
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];
    if (i == n) {
      answer = max(t[0], max(t[1], t[2])) - min(t[0], min(t[1], t[2]));
    }
  }
  cout << answer;
  return 0;
}
