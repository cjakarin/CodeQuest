#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  long long peak = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value < 10) {
      current = value;
    } else {
      current = 10 * (value % 10) + value / 10;
    }
    answer = max(answer, peak - current);
    peak = max(peak, current);
  }
  cout << answer;
  return 0;
}
