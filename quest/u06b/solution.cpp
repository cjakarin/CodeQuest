#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;
  if (n <= 10) {
    cout << 0;
  } else if (n <= 30) {
    cout << (n - 10) * 2;
  } else {
    cout << 40 + n - 30;
  }
}
