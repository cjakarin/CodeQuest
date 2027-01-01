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
      for (int j = 1; j <= x[i]; j++) {
        for (int k = 1; k <= x[i]; k++) {
          if (j != k) {
            y[i] += 1;
          }
        }
      }
    }
  }
  long long answer = 0;
  long long peak = 0;
  for (int i = 1; i <= n; i++) {
    answer = max(answer, peak - y[i]);
    peak = max(peak, y[i]);
  }
  cout << answer;
  return 0;
}
