#include <algorithm>
#include <iostream>
using namespace std;
long long limitValue(long long value) {
  if (value < 2) {
    return 2;
  }
  if (value > 9) {
    return 9;
  }
  return value;
}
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
      y[i] = limitValue(x[i]);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
      answer += max(y[i], y[i - 1]);
    } else if (i == n) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
