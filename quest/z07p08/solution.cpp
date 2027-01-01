#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long previous = 0;
  long long answer = 0;
  bool red = true;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    current = previous + value;
    if (current == 0) {
      red = !red;
    } else if (red) {
      answer += current;
    }
    previous = current;
  }
  cout << answer;
  return 0;
}
