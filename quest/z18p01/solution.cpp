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
    long long a = 0, b = 0;
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        a += x[i];
      } else {
        b += x[i];
      }
      y[i] = abs(a - b);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] % 3 == 0) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
