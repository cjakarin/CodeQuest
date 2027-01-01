#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;

int main() {
  int x, y;
  cin >> x >> y;
  int dx = abs(x), dy = abs(y);
  cout << max(dx, dy);
}
