#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = ((b - 1 + 100 * a - c) % a + 1);
  cout << answer;
  return 0;
}
