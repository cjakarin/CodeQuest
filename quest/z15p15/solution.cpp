#include <cstdlib>
#include <iostream>
using namespace std;
bool qualifies(long long value) {
  return value % 2 == 0 || value % 3 == 0;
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
      y[i] = y[i - 1];
      if (qualifies(x[i])) {
        y[i]++;
      }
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
