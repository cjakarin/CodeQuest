#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long lap = 2 * (a + b);
  long long dist = lap * c;
  cout << dist << '\n';
  return 0;
}