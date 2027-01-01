#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    current = value * value + value;
    hi = max(hi, current);
    answer += current;
    if (i == n) {
      answer = hi * n - answer;
    }
  }
  cout << answer;
  return 0;
}
