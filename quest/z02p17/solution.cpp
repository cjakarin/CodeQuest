#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (c * (a + 2 * c) + 2 * b * c);
  cout << answer;
  return 0;
}
