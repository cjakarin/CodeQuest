#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int count = 0;
  for (int d = 1; d * d <= n; d++) {
    if (n % d == 0) {
      count++;
      if (d != n / d) {
        count++;
      }
    }
  }
  cout << count;
}
