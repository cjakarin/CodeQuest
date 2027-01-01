#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int best = 2 * (n + 1);
  for (int d = 1; d * d <= n; d++) {
    if (n % d == 0) {
      best = min(best, 2 * (d + n / d));
    }
  }
  cout << best;
}
