#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if ((a + b) % 2 == (c + d) % 2 && (a != c or b != d)) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
