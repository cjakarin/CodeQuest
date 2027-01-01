#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  long long a, b, c;
  cin >> a >> b >> c;
  long long m = max({a, b, c});
  long long sum = a * a + b * b + c * c;
  cout << (sum == 2 * m * m);
}
