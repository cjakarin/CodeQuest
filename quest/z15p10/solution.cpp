#include <algorithm>
#include <iostream>
using namespace std;
bool qualifies(long long value) {
  return value % 2 == 0 || value % 3 == 0;
}
int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1];
      if (qualifies(x[i])) {
        y[i]++;
      }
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
