#include <algorithm>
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
      y[i] = x[i];
      for (int j = 1; j <= 8; j++) {
        y[i] = min(y[i], abs(x[i] - j * j));
      }
    }
  }
  long long answer = 0;
  long long pending = 0;
  bool found = false;
  for (int i = 1; i <= n; i++) {
    if (y[i] != 0) {
      answer += pending;
      pending = 0;
      found = true;
    } else if (found) {
      pending++;
    }
  }
  cout << answer;
  return 0;
}
