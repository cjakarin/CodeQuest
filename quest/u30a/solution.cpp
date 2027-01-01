#include <iostream>
using namespace std;

int main() {
  long long n;
  cin >> n;
  long long pairs = n * (n - 1) / 2;
  cout << pairs;
}
