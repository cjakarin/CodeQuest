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
  long long hi = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > hi) {
      hi = y[i];
      answer = 1;
    } else if (y[i] == hi) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
