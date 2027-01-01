#include <iostream>
using namespace std;

int main() {
  long long a, p;
  cin >> a >> p;
  long long discount = (a * p + 50) / 100;
  cout << a - discount;
}
