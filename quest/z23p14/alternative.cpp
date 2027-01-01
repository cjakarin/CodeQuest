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
      long long a = x[i] / 10, b = x[i] % 10;
      y[i] = a * a + b * b;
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
