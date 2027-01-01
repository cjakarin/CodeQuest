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
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    s += y[i];
    if (s >= 6) {
      s = 0;
      answer++;
    }
  }
  cout << answer;
  return 0;
}
