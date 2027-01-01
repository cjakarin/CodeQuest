#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <utility>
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
    pair<long long, long long> last = {0, 0};
    for (int i = 1; i <= n; i++) {
      pair<long long, long long> now = {x[i], i};
      y[i] = abs(now.first - last.first) + abs(now.second - last.second);
      last = now;
    }
  }
  long long answer = 0;
  long long best = 1000000000000000000LL;
  for (int i = 1; i <= n; i++) {
    answer += y[i];
    if (i > 1) {
      best = min(best, y[i] + y[i - 1]);
    }
    if (i == n) {
      if (n < 2) {
        answer = 0;
      } else {
        answer = answer - best;
      }
    }
  }
  cout << answer;
  return 0;
}
