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
  for (int i = 1; i <= n; i++) {
    if (2 * i <= n &&
        equal(y.begin() + 1, y.begin() + 1 + i, y.end() - i)) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
