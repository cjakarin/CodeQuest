#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  if (n < 5) {
    cout << 1;
  } else if (n <= 10) {
    cout << 2;
  } else {
    cout << 3;
  }
}
