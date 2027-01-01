#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  string word;
  cin >> word;
  for (int j = 1; j <= n; j++) {
    x[j] = word[j - 1] - 'A' + 1;
  }
  {
    for (int i = 1; i <= n; i++) {
      if (i > 1) {
        y[i] = y[i - 1];
        if (x[i] != x[i - 1]) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  long long lo = y[1], hi = y[1];
  for (int i = 1; i <= n; i++) {
    lo = min(lo, y[i]);
    hi = max(hi, y[i]);
    answer += y[i];
    if (i == n) {
      answer = max(0LL, answer - lo - hi);
    }
  }
  cout << answer;
  return 0;
}
