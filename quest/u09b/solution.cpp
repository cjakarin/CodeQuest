#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  int best = -1, pos = 0;
  for (int i = 1; i <= n; i++) {
    int x;
    cin >> x;
    if (x > best) {
      best = x;
      pos = i;
    }
  }
  cout << pos;
}
