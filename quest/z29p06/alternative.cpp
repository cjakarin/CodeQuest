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
  long long cash = 0;
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;
    if (cash < 0) {
      answer -= cash;
      cash = 0;
    }
  }
  cout << answer;
  return 0;
}
