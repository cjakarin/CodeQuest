#include <algorithm>
#include <cstdlib>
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
    long long d = 0;
    for (int i = 1; i <= n; i++) {
      if (i % 2 != 0) {
        d += (1) * x[i];
      } else {
        d += (-1) * x[i];
      }
      y[i] = abs(d);
    }
  }
  long long answer = 0;
  long long water = 0;
  for (int i = 1; i <= n; i++) {
    water += y[i];
    answer += max(0LL, water - 10);
    water = max(0LL, min(water, 10LL) - 2);
  }
  cout << answer;
  return 0;
}
