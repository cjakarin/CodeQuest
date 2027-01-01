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
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        answer = max(answer, i - j + 0LL);
        break;
      }
    }
  }
  cout << answer;
  return 0;
}
