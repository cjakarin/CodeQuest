#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value % 2 == 0) {
      current = value / 2 * (value + 1);
    } else {
      current = (value + 1) / 2 * value;
    }
    if (i % 2 == current % 2) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
