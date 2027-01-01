#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0;
  cin >> a >> b >> c >> d >> e;
  long long answer = 0;
  if (a * a + b * b + c * c + d * d - 2 * (a * c + b * d) <= e * e) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
