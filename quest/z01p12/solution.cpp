#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long outer = (a + 2 * c) * (b + 2 * c);
  long long frame = outer - a * b;
  cout << frame << '\n';
  return 0;
}