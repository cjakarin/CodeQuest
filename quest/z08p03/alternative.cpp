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
    long long last = value + 3 * (i - 1);
    current = (value + last) * i / 2;
    if (current % 2 == 0) {
      answer += current;
    }
  }
  cout << answer;
  return 0;
}
