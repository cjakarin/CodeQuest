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
      for (int j = 1; j <= i; j++) {
        if (x[j] == x[i]) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  long long s[61] = {};
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + y[i] - 2;
    for (int j = 0; j < i; j++) {
      if (s[j] == s[i]) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
