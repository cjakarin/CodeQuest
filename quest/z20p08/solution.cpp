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
      for (int a = 2; a <= x[i]; a++) {
        bool ok = true;
        for (int j = 2; j * j <= a; j++) {
          if (a % j == 0) {
            ok = false;
          }
        }
        y[i] += ok;
      }
    }
  }
  long long answer = 0;
  long long best = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > best) {
      best = y[i];
      answer++;
    }
  }
  cout << answer;
  return 0;
}
