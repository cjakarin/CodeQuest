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
  for (int i = 1; i <= n; i++) {
    if (i >= 2 && y[i] && y[i - 1]) {
      answer += 2;
      if (i >= 3 && y[i - 2]) {
        answer += 3;
      }
    }
  }
  cout << answer;
  return 0;
}
