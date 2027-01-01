#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long d = 0;
  cin >> d;
  long long e = 0;
  cin >> e;
  long long red = a * b - e;
  long long blue = c * d + e;
  long long total = red + blue;
  cout << red << ' ' << blue << ' ' << total << '\n';
  return 0;
}