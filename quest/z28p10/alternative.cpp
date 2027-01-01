#include <algorithm>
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
    for (int i = 1; i <= n; i++) {
      for (int j = max(1, i - 2); j <= i; j++) {
        y[i] = max(y[i], x[j]);
      }
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    int k = n + 1 - i;
    if (y[k] > high) {
      answer++;
      high = y[k];
    }
  }
  cout << answer;
  return 0;
}
