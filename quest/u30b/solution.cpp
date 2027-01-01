#include <iostream>
using namespace std;

int main() {
  long long n;
  cin >> n;
  long long diagonals = n * (n - 3) / 2;
  cout << diagonals;
}
