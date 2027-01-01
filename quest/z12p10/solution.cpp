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
    long long freq[51] = {};
    for (int i = 1; i <= n; i++) {
      freq[x[i]]++;
      y[i] = freq[x[i]];
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long s = sumY;
  for (int i = 1; i <= n; i++) {
    if (y[i] * n == s) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
