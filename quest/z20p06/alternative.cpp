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
      for (int j = 1; j <= x[i]; j++) {
        if (x[i] % j == 0) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    s += y[i];
    if (!answer && s > 10) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
