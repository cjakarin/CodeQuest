#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long length = a * b;
  long long rim = 2 * (length + b);
  long long cost = rim * c;
  cout << rim << ' ' << cost << '\n';
  return 0;
}