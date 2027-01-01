#include <iostream>
using namespace std;
long long score(long long x) {
  return x * x;
}
int main() {
  long long a, b;
  cin >> a >> b;
  cout << score(a) + score(b);
}
