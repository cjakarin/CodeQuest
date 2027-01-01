#include <algorithm>
#include <iostream>
#include <numeric>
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
      y[i] = find(x.begin() + 1, x.end(), x[i]) - x.begin();
    }
  }
  long long answer = 0;
  long long s = accumulate(y.begin(), y.end(), 0LL);
  for (int i = 1; i <= n; i++) {
    if (y[i] * n == s) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
