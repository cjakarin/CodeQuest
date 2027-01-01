#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  long long a, b;
  cin >> a >> b;
  long long batches = max((a + 2) / 3, (b + 1) / 2);
  cout << 5 * batches - a - b;
}
