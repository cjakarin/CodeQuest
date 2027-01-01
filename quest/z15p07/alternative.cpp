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
      y[i] = 3 * (x[i] / 5) + x[i] % 5;
    }
  }
  long long answer = 0;
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    if (!answer && i > 1 && y[i] >= hi + 2) {
      answer = i;
    }
    hi = max(hi, y[i]);
  }
  cout << answer;
  return 0;
}
