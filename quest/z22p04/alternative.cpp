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
    int position = 0;
    for (int v = 50; v >= 1; v--) {
      for (int j = 1; j <= n; j++) {
        if (x[j] == v) {
          position++;
          y[j] = position;
        }
      }
    }
    for (int i = 1; i <= n; i++) {
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (1) * y[i];
    } else {
      answer += (-1) * y[i];
    }
    if (i == n) {
      answer = abs(answer);
    }
  }
  cout << answer;
  return 0;
}
