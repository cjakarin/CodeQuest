#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  string s;
  cin >> s;
  int cur = 0, best = 0;
  for (char x : s) {
    if (x == 'A') {
      cur++;
    } else {
      cur = 0;
    }
    best = max(best, cur);
  }
  cout << best;
}
