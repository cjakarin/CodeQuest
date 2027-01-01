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
      y[i] = y[i - 1];
      for (int j = 0; j < x[i]; j++) {
        if (x[i] % 2 != 0) {
          y[i] = (y[i] + (1)) % 7;
        } else {
          y[i] = (y[i] + (6)) % 7;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 2) {
      answer += abs(y[i] - y[i - 2]);
    }
  }
  cout << answer;
  return 0;
}
