#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int count = 0;
  for (int d = 2; d * d <= n; d++) {
    if (n % d == 0) {
      count++;
      while (n % d == 0) {
        n /= d;
      }
    }
  }
  if (n > 1) {
    count++;
  }
  cout << count;
}
