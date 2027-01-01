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
  long long carry = 0;
  for (int i = 1; i <= n; i++) {
    carry += y[i];
    if (carry >= 7) {
      answer += 1;
    }
    carry %= 7;
  }
  cout << answer;
  return 0;
}
