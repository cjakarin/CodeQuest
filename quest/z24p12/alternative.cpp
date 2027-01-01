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
      long long j = 0;
      while (j * j < x[i]) {
        j++;
      }
      y[i] = min(j * j - x[i], x[i] - (j - 1) * (j - 1));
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
