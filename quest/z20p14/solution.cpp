#include <algorithm>
#include <iostream>
#include <numeric>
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
      y[i] = gcd(y[i - 1], x[i]);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (n == 1) {
      answer = max(answer, y[i] + (0));
    } else {
      answer = max(answer, y[i] + (y[i % n + 1]));
    }
  }
  cout << answer;
  return 0;
}
