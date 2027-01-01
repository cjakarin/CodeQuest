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
  long long usable = a * b - c;
  long long free = usable - d;
  cout << usable << ' ' << free << '\n';
  return 0;
}