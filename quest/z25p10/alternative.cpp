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
    vector<long long> a(51);
    for (int i = 1; i <= n; i++) {
      if (!a[x[i]]) {
        a[x[i]] = i;
      }
      y[i] = a[x[i]];
    }
  }
  long long answer = 0;
  long long s = 1;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if (abs(y[i] - y[i - 1]) <= 1) {
        s = s + 1;
      } else {
        s = 1;
      }
    }
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
