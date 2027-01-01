#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long total = 0;
  long long previous = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    total += value;
    current = max(total, i * value) - min(total, i * value);
    answer += max(0LL, current - previous);
    previous = current;
  }
  cout << answer;
  return 0;
}
