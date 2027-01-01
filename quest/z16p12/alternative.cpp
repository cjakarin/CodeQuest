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
      for (int r = 0; r <= i; r++) {
        if (r == 0 || r == i) {
          y[i] += (x[i] + 1);
        } else {
          y[i] += (2);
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
