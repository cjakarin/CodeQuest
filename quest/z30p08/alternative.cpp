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
    for (int i = 1; i <= n; i++) {
      vector<long long> a(x.begin() + 1, x.begin() + i + 1);
      sort(a.rbegin(), a.rend());
      for (int j = 0; j < min(i, 3); j++) {
        y[i] += a[j];
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 3 == 0) {
      answer += max({y[i], y[i - 1], y[i - 2]});
    }
  }
  cout << answer;
  return 0;
}
