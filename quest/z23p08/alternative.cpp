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
      long long a = 1, b = 1;
      for (int j = 1; j < x[i]; j++) {
        long long c = a + b;
        a = b;
        b = c;
      }
      y[i] = b;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer += y[i];
    if (i == n) {
      answer += abs(y[n] - y[1]);
    }
  }
  cout << answer;
  return 0;
}
