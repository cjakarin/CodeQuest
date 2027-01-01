#include <algorithm>
#include <iostream>
using namespace std;
long long digitSquares(long long number) {
  if (number == 0) {
    return 0;
  }
  long long digit = number % 10;
  return digit * digit + digitSquares(number / 10);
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
      y[i] = digitSquares(x[i]);
    }
  }
  long long answer = 0;
  long long a = 0, b = 0;
  for (int i = 1; i <= n; i++) {
    long long v = max(b, a + y[i]);
    a = b;
    b = v;
    answer = b;
  }
  cout << answer;
  return 0;
}
