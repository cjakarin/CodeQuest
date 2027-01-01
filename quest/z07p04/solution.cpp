#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    current = (5 - value % 5) % 5;
    if (answer == 0 && current >= 4) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
