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
      for (int k = x[i]; k > 0; k -= 3) {
        y[i] += 7;
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer += (n - i + 1) * y[i];
  }
  cout << answer;
  return 0;
}
