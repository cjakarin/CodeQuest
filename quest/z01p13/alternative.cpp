#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  cout << b * a - c << ' ' << a * b - (c + d) << '\n';
  return 0;
}