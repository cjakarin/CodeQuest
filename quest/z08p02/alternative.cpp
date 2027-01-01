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
    long long side = value - 1;
    current = side * side + 2 * side + 1;
    if (current > i) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
