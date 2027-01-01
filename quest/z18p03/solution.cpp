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
    long long carry = 0;
    for (int i = 1; i <= n; i++) {
      carry += x[i];
      y[i] = carry / 4;
      carry %= 4;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && abs(y[i] - y[i - 1]) == 1) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
