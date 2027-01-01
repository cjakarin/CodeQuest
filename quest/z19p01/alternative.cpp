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
      for (int j = 1; j <= x[i]; j++) {
        for (int k = j; k <= x[i]; k += j) {
          y[i]++;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] % i == 0) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
