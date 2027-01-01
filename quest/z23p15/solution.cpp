#include <iostream>
using namespace std;
long long oddSum(const long long x[], int left, int right) {
  if (left == right) {
    if (x[left] % 2 == 1) {
      return x[left];
    }
    return 0;
  }
  int middle = (left + right) / 2;
  return oddSum(x, left, middle) + oddSum(x, middle + 1, right);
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
      y[i] = oddSum(x, i, n);
    }
  }
  long long answer = 0;
  bool rest = false;
  for (int i = 1; i <= n; i++) {
    if (rest != 0) {
      rest = false;
    } else {
      answer += y[i];
      rest = y[i] % 2;
    }
  }
  cout << answer;
  return 0;
}
