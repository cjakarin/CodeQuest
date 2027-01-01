#include <iostream>
#include <vector>
using namespace std;
bool perfect(int x) {
  int s = 0;
  for (int d = 1; d < x; d++) {
    if (x % d == 0) {
      s += d;
    }
  }
  return x > 0 && s == x;
}
int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int c = 0;
  for (int x : a) {
    if (perfect(x)) {
      c++;
    }
  }
  cout << c;
}
