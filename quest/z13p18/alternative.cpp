#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  string word;
  cin >> word;
  for (int j = 1; j <= n; j++) {
    x[j] = word[j - 1] - 'A' + 1;
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= i; j++) {
        if (x[j] != x[i + 1 - j]) {
          y[i] += 1;
        }
      }
      y[i] /= 2;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long s = 0;
    for (int j = i; j >= max(1, i - 3); j--) {
      bool ok = true;
      for (int k = j + 1; k <= i; k++) {
        if (y[k] == y[j]) {
          ok = false;
        }
      }
      if (!ok) {
        break;
      }
      s += y[j];
      answer = max(answer, s);
    }
  }
  cout << answer;
  return 0;
}
