#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long total = 0;
  long long previous = 0;
  long long answer = 0;
  long long cash = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    total += value;
    current = previous;
    if (value * i >= total) {
      current++;
    }
    cash += current - 3;
    if (cash < 0) {
      answer -= cash;
      cash = 0;
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
