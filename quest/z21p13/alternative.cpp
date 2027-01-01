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
      for (int j = 1; j < x[i]; j++) {
        y[i] += j;
      }
    }
  }
  long long answer = 0;
  long long value = 0;
  for (int j = 2; j <= n; j += 2) {
    value += y[j];
  }
  answer = value;
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      value += (1) * y[i];
    } else {
      value += (-1) * y[i];
    }
    answer = max(value, answer);
  }
  cout << answer;
  return 0;
}
