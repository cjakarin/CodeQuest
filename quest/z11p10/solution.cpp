#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long older = 0;
  long long previous = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    for (int r = 1; r <= i; r++) {
      for (int c = 1; c <= value; c++) {
        if ((r + c) % 2 == 0) {
          current += 1;
        }
      }
    }
    if (i % 3 == 0) {
      answer += max(current, max(previous, older));
    }
    older = previous;
    previous = current;
  }
  cout << answer;
  return 0;
}
