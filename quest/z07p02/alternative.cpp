#include <iostream>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  int odd = 0;
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long value = 0;
    cin >> value;
    long long current = 0;
    if (value % 2 == 1) {
      odd++;
    }
    current = i - odd;
    answer += current / 2;
  }
  cout << answer;
  return 0;
}
