#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long first = 0;
  long long previous = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    current = previous;
    if (value % 2 == 0) {
      current++;
    }
    if (i == 1) {
      first = current;
    }
    if (current == first) {
      answer += 1;
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
