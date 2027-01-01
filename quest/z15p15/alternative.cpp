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
      for (int j = 1; j <= i; j++) {
        y[i] += (x[j] % 2 == 0) + (x[j] % 3 == 0) - (x[j] % 6 == 0);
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
