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
      y[i] = max(0LL, y[i - 1] + x[i] - i);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (y[i - 1] == 0) {
      answer += y[i];
    }
  }
  cout << answer;
  return 0;
}
