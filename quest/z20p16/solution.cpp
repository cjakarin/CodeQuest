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
      for (int j = 1; j * j <= x[i]; j++) {
        if (x[i] % j == 0) {
          if (j * j == x[i]) {
            y[i] += 1;
          } else {
            y[i] += 2;
          }
        }
      }
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > high) {
      answer = max(0LL, high);
      high = y[i];
    } else if (y[i] < high) {
      answer = max(answer, y[i]);
    }
  }
  cout << answer;
  return 0;
}
