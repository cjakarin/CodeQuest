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
    long long freq[51] = {};
    for (int i = 1; i <= n; i++) {
      freq[x[i]]++;
      y[i] = freq[x[i]];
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
