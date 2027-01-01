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
    current = 2 * value * value;
    s += current;
    if (s >= 6) {
      s = 0;
      answer++;
    }
  }
  cout << answer;
  return 0;
}
