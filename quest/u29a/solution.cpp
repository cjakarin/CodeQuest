#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  long long a, b, c;
  cin >> a >> b >> c;
  long long m = max({a, b, c});
  cout << (a + b + c - m > m);
}
