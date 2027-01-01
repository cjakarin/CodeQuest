#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long best = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value / 1 > 0) {
      current++;
    }
    if (value / 2 > 0) {
      current++;
    }
    if (value / 4 > 0) {
      current++;
    }
    if (value / 8 > 0) {
      current++;
    }
    if (value / 16 > 0) {
      current++;
    }
    if (value / 32 > 0) {
      current++;
    }
    if (i == 1 || current > best) {
      best = current;
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
