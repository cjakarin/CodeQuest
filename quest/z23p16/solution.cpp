#include <iostream>
using namespace std;
long long countOnes(long long number) {
  if (number == 0) {
    return 0;
  }
  return number % 2 + countOnes(number / 2);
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
      y[i] = countOnes(x[i]);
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
