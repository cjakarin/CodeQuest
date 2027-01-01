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
      long long m = *max_element(x.begin() + 1, x.begin() + i + 1);
      for (int j = 1; j <= i; j++) {
        y[i] += m - x[j];
      }
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      s = s + 1;
    } else {
      s = 0;
    }
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
