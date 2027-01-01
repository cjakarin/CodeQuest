#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long b = 0;
  cin >> b;
  long long posts = a + 1;
  long long flags = posts * b;
  cout << flags << '\n';
  return 0;
}