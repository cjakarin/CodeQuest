#include <algorithm>
#include <cstdlib>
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
    for (int i = 1; i <= n; i++) {
      vector<long long> a(x.begin() + 1, x.begin() + i + 1);
      sort(a.begin(), a.end());
      for (int j = 0; j < i; j++) {
        if ((j == 0 || a[j] != a[j - 1]) &&
            (j + 1 == i || a[j] != a[j + 1])) {
          y[i] = a[j];
          break;
        }
      }
    }
  }
  long long answer = 0;
  long long total = accumulate(y.begin(), y.end(), 0LL), left = 0;
  answer = total;
  for (int i = 1; i <= n; i++) {
    left += y[i];
    answer = min(answer, abs(total - 2 * left));
  }
  cout << answer;
  return 0;
}
