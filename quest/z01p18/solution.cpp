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
  long long f = 0;
  cin >> f;
  long long people = c + d;
  long long seats = a * b - people;
  long long income = c * e + d * (e - 1);
  long long net = income - f;
  cout << seats << ' ' << income << ' ' << net << '\n';
  return 0;
}