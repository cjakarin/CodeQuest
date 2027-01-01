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
      y[i] = 1;
      for (int j = 1; j <= n; j++) {
        if (x[j] > x[i] || (x[j] == x[i] && j < i)) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (1) * y[i];
    } else {
      answer += (-1) * y[i];
    }
    if (i == n) {
      answer = abs(answer);
    }
  }
  cout << answer;
  return 0;
}
