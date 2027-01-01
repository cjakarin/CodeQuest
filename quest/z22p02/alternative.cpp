#include <cstdlib>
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
      for (int v = 1; v <= 50; v++) {
        int rank = 0;
        for (int j = 1; j <= n; j++) {
          if (x[j] <= v) {
            rank++;
          }
        }
        if (rank >= i) {
          y[i] = abs(x[i] - v);
          break;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] != 0) {
      answer += y[i] + 1;
    }
  }
  cout << answer;
  return 0;
}
