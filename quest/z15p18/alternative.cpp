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
      for (int j = 1; j <= i; j++) {
        y[i] += (x[j] % 2 == 0) + (x[j] % 3 == 0) - (x[j] % 6 == 0);
      }
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;
    } else {
      s = 1;
    }
    answer += s;
  }
  cout << answer;
  return 0;
}
