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
    current = value / 10;
    if (value % 10 >= 1) {
      current++;
    }
    if (value >= 20) {
      current += 10;
    } else if (value >= 10) {
      current += value - 9;
    }
    if (i > 1) {
      if (current % 2 != previous % 2) {
        answer += 1;
      }
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
