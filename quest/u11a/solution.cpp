#include <iostream>
#include <string>
using namespace std;

int main() {
  string s;
  cin >> s;
  int c = 0;
  for (char x : s) {
    if (x == 'A') {
      c++;
    }
  }
  cout << c;
}
