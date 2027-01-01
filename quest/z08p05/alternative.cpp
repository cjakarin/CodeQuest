#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long first = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    long long last = 4 * value - 2;
    current = (2 + last) * value / 2;
    if (i == 1) {
      first = current;
    }
    if (i == n) {
      answer = abs(current - first);
    }
  }
  cout << answer;
  return 0;
}
