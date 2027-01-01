#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  if (a * a + b * b == c * c or a * a + c * c == b * b or
      b * b + c * c == a * a) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
