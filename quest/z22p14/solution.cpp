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
    long long a[61] = {};
    for (int j = 1; j <= n; j++) {
      a[j] = x[j];
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++) {
      y[i] = abs(x[i] - a[i]);
    }
  }
  long long answer = 0;
  long long count[3] = {1, 0, 0};
  long long rem = 0;
  for (int i = 1; i <= n; i++) {
    rem = (rem + y[i]) % 3;
    answer += count[(rem + 2) % 3];
    count[rem]++;
  }
  cout << answer;
  return 0;
}
