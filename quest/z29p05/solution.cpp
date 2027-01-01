#include <cstdlib>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    vector<long long> f(51);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;
      y[i] = y[i - 1];
      if (f[x[i]] == 2) {
        y[i]++;
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer += abs(y[i] - y[i - 1]);
    }
  }
  cout << answer;
  return 0;
}
