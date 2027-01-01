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
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      s += x[i];
      y[i] = s - 6 * (s / 6);
    }
  }
  long long answer = 0;
  bool red = true;
  for (int i = 1; i <= n; i++) {
    if (!y[i]) {
      red = !red;
    } else if (red) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
