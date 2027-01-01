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
    vector<long long> f(51);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;
      for (long long a : f) {
        if (a >= 2) {
          y[i] += 1;
        }
      }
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
