#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    long long s = 0, low = 0;
    for (int i = 1; i <= n; i++) {
      s += x[i] - i;
      low = min(low, s);
      y[i] = s - low;
    }
  }
  long long answer = 0;
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    hi = max(hi, y[i]);
    answer += y[i];
    if (i == n) {
      answer = hi * n - answer;
    }
  }
  cout << answer;
  return 0;
}
