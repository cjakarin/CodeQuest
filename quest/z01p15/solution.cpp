#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long cost = b * c;
  long long left = a - cost;
  cout << left << '\n';
  return 0;
}