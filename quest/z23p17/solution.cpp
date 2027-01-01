#include <iostream>
using namespace std;
long long countPieces(long long length) {
  if (length <= 3) {
    return 1;
  }
  long long left = length / 2;
  return countPieces(left) + countPieces(length - left);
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
      y[i] = countPieces(x[i]);
    }
  }
  long long answer = 0;
  long long s = 0, k = 0;
  for (int i = 1; i <= n; i++) {
    if (!k || k == 3 || s + y[i] > 10) {
      answer++;
      s = k = 0;
    }
    s += y[i];
    k++;
  }
  cout << answer;
  return 0;
}
