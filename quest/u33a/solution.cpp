#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  bool prime = n >= 2;
  for (int d = 2; d * d <= n; d++) {
    if (n % d == 0) {
      prime = false;
      break;
    }
  }
  cout << prime;
}
