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
    long long f[51] = {};
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1] + f[x[i]];
      f[x[i]]++;
    }
  }
  long long answer = 0;
  long long last = -1;
  for (int i = 1; i <= n; i++) {
    last = max(last + 1, y[i]);
    answer += last - y[i];
  }
  cout << answer;
  return 0;
}
