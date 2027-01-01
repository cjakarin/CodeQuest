#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long previous = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    current = 1;
    if (value >= 2) {
      current++;
    }
    if (value >= 4) {
      current++;
    }
    if (value >= 8) {
      current++;
    }
    if (value >= 16) {
      current++;
    }
    if (value >= 32) {
      current++;
    }
    if (i > 1) {
      answer += max(0LL, current - previous);
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
