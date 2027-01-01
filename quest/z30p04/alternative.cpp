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
    for (int i = 1; i <= n; i++) {
      long long m = *max_element(x.begin() + 1, x.begin() + i + 1);
      for (int j = 1; j <= i; j++) {
        y[i] += m - x[j];
      }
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
