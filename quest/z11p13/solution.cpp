#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long previous = 0;
  long long answer = 0;
  long long s = 1;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    for (int j = 1; j <= value; j++) {
      for (int k = 1; k <= j; k += 2) {
        current++;
      }
    }
    if (i > 1) {
      if (abs(current - previous) <= 1) {
        s = s + 1;
      } else {
        s = 1;
      }
    }
    answer = max(answer, s);
    previous = current;
  }
  cout << answer;
  return 0;
}
