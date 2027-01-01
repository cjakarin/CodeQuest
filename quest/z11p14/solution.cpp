#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  long long s = 0;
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
    s = max(0LL, s + current - 2);
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
