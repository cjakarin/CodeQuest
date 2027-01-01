#include <iostream>
#include <string>
using namespace std;

int main() {
  string s;
  cin >> s;
  int v = 0;
  for (char x : s) {
    if (x == 'A') {
      v += 2;
    } else if (v > 0) {
      v--;
    }
  }
  cout << v;
}
