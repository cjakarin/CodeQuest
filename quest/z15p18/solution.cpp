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
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;
    } else {
      s = 1;
    }
    answer += s;
  }
  cout << answer;
  return 0;
}
