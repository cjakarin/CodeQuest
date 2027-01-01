#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    for (int j = 1; j <= value; j++) {
      for (int k = 1; k <= j; k += 2) {
        current++;
      }
    }
    if (answer == 0 && i > 1 && current >= hi + 2) {
      answer = i;
    }
    hi = max(hi, current);
  }
  cout << answer;
  return 0;
}
