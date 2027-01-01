#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long normal = 0, bonus = 0;
  long long previous = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    normal += value;
    if (i % 2 == 0) {
      bonus += value;
    }
    current = normal + bonus;
    if (i % 2 == 0) {
      answer += max(current, previous);
    } else if (i == n) {
      answer += current;
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
