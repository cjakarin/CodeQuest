#include <algorithm>
#include <iostream>
using namespace std;

int main() {
  long long a, b;
  cin >> a >> b;
  long long tea = a / 3, milk = b / 2;
  cout << min(tea, milk);
}
