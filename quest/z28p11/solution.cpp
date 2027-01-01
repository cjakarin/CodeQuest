#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    long long freeAt = 0;
    for (int i = 1; i <= n; i++) {
      long long t = 3 * (i - 1);
      y[i] = max(0LL, freeAt - t);
      freeAt = t + y[i] + x[i];
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > high) {
      answer = max(0LL, high);
      high = y[i];
    } else if (y[i] < high) {
      answer = max(answer, y[i]);
    }
  }
  cout << answer;
  return 0;
}
