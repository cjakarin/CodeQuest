#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  cout << 2 * b * (a + 1) << ' ' << 2 * b * c * (a + 1) << '\n';
  return 0;
}