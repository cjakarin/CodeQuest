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
      for (int j = i; j >= 1 && x[j] == x[i]; j--) {
        y[i]++;
      }
    }
  }
  long long sumY = 0;
  for (int j = 1; j <= n; j++) {
    sumY += y[j];
  }
  long long answer = 0;
  long long s = sumY, l = 0;
  for (int i = 1; i <= n; i++) {
    l += y[i];
    if (i < n && 2 * l >= s) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
