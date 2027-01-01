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
    for (int r = 1; r <= value; r++) {
      for (int c = 1; c <= value; c++) {
        if (r == 1 || r == value || c == 1 || c == value) {
          current++;
        }
      }
    }
    if (i > 2) {
      answer = max(answer, current + previous + (older));
    } else {
      answer = max(answer, current + previous + (0));
    }
    older = previous;
    previous = current;
  }
  cout << answer;
  return 0;
}
