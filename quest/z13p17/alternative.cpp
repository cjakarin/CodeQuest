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
  int l = 1, z = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] == 0) {
      z += 1;
    }
    while (z > 1) {
      if (y[l] == 0) {
        z -= 1;
      }
      l++;
    }
    answer = max(answer, i - l + 1LL);
  }
  cout << answer;
  return 0;
}
