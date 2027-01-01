#include <algorithm>
#include <iostream>
#include <numeric>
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
    long long s = 0, m = 0;
    for (int i = 1; i <= n; i++) {
      s += x[i];
      m = max(m, x[i]);
      y[i] = i * m - s;
    }
  }
  long long answer = 0;
  long long total = accumulate(y.begin(), y.end(), 0LL);
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
