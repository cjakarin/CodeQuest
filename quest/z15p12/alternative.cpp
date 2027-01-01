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
      y[i] = 3 * (x[i] / 5) + x[i] % 5;
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long s = sumY, l = 0;
  for (int i = 1; i <= n; i++) {
    l += y[i];
    if (i < n && 2 * l >= s) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
