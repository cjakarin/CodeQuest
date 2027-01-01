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
    for (int r = 1; r <= value; r++) {
      for (int j = 1; j <= value; j++) {
        if (r == j || r + j == value + 1) {
          current += 1;
        }
      }
    }
    if (i > 1) {
      if ((current >= 3) != (previous >= 3)) {
        answer += 1;
      }
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
