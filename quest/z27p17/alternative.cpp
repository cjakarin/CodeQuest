#include <algorithm>
#include <cstdlib>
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
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        y[i] = max(0LL, y[i - 1] + (1));
      } else {
        y[i] = max(0LL, y[i - 1] + (-2));
      }
    }
  }
  long long answer = 0;
  vector<long long> sorted = y;
  sort(sorted.begin() + 1, sorted.end());
  long long center = sorted[(n + 1) / 2];
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - center);
  }
  cout << answer;
  return 0;
}
