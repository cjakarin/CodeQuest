#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long previous = 0;
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (i % 2 != 0) {
      current = previous + value * (1);
    } else {
      current = previous + value * (2);
    }
    if (current % 2 != 0) {
      s = s + 1;
    } else {
      s = 0;
    }
    answer = max(answer, s);
    previous = current;
  }
  cout << answer;
  return 0;
}
