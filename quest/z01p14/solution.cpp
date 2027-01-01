#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long c = 0;
  cin >> c;
  long long packed = a * b;
  long long total = packed + c;
  cout << total << '\n';
  return 0;
}