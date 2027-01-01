#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0, f = 0;
  cin >> a >> b >> c >> d >> e >> f;
  cout << a * b - c - d << ' ' << (c + d) * e - d << ' ' << (c + d) * e - d - f
       << '\n';
  return 0;
}