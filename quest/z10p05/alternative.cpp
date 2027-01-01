#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long total = 0;
  long long first = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    total += value;
    current = max(total, i * value) - min(total, i * value);
    if (i == 1) {
      first = current;
    }
    if (current > first) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
