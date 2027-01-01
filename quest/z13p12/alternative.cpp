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
        if (word[j - 1] != "ABC"[(j - 1) % 3]) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  long long t[3] = {};
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];
    if (i == n) {
      answer = max(t[0], max(t[1], t[2])) - min(t[0], min(t[1], t[2]));
    }
  }
  cout << answer;
  return 0;
}
