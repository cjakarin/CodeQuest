#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  if (a * a + b * b + c * c == 2 * max(a, max(b, c)) * max(a, max(b, c))) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
