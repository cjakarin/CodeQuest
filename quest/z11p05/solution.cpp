#include <cstdlib>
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
    current = 2 * value - value % 2;
    if (i > 1 && abs(current - previous) == 1) {
      answer++;
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
