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
      if (x[i] > x[i - 1]) {
        y[i] = y[i - 1] + 1;
      } else {
        y[i] = 1;
      }
    }
  }
  long long answer = 0;
  long long cash = 0;
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;
    if (cash < 0) {
      answer -= cash;
      cash = 0;
    }
  }
  cout << answer;
  return 0;
}
