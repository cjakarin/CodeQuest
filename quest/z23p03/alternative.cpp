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
    long long a[62] = {};
    for (int j = n; j > 0; j--) {
      a[j] = a[j + 1] + x[j] % 2 * x[j];
    }
    for (int i = 1; i <= n; i++) {
      y[i] = a[i];
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] == y[i - 1]) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
