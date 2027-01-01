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
    for (int i = 1; i <= n; i++) {
      for (int j = 3; j <= x[i]; j++) {
        y[i] += (j - 1) * (j - 2) / 2;
      }
    }
  }
  long long answer = 0;
  int l = 1, z = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] == 0) {
      z += 1;
    }
    while (z > 1) {
      if (y[l] == 0) {
        z -= 1;
      }
      l++;
    }
    answer = max(answer, i - l + 1LL);
  }
  cout << answer;
  return 0;
}
