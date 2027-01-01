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
      for (int j = 1; j <= 3; j++) {
        bool found = false;
        for (int k = 1; k <= i; k++) {
          if (x[k] == j) {
            found = true;
          }
        }
        if (!found) {
          y[i]++;
        }
      }
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long total = sumY;
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
