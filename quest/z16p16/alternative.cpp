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
    for (int i = 1; i <= n; i++) {
      y[i] = min<long long>(i, x[i]) + abs(x[i] - i);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if ((y[i] >= 3) != (y[i - 1] >= 3)) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
