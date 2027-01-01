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
    long long paid = (value + 4) / 5 * 5;
    current = paid - value;
    if (answer == 0 && current >= 4) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
