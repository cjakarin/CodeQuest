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
      if (i > 1) {
        y[i] = max(0LL, y[i - 1] + x[i - 1] - 3);
      }
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > high) {
      answer = max(0LL, high);
      high = y[i];
    } else if (y[i] < high) {
      answer = max(answer, y[i]);
    }
  }
  cout << answer;
  return 0;
}
