#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    long long a[62] = {};
    for (int j = n; j > 0; j--) {
      a[j] = a[j + 1] + x[j] % 2 * x[j];
    }
    for (int i = 1; i <= n; i++) {
      y[i] = a[i];
    }
  }
  long long answer = 0;
  long long s = 0;
  int l = 1;
  for (int i = 1; i <= n; i++) {
    s += y[i];
    while (s > 12) {
      s -= y[l];
      l++;
    }
    answer = max(answer, i - l + 1LL);
  }
  cout << answer;
  return 0;
}
