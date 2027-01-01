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
      if (i == 1) {
        y[i] = (x[i] + 1) / 2 + x[(n)] / 2;
      } else {
        y[i] = (x[i] + 1) / 2 + x[(i - 1)] / 2;
      }
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (!answer && i > 1 && y[i] * (i - 1) > s) {
      answer = i;
    }
    s += y[i];
  }
  cout << answer;
  return 0;
}
