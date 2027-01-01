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
    long long tens = value / 10;
    current = value - 9 * tens;
    answer += current / 2;
  }
  cout << answer;
  return 0;
}
