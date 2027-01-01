#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if ((a - d) % b == 0 && d >= a - b * c && d <= a + b * c) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
