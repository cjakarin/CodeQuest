#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (a - (a * b + 99) / 100 + c);
  cout << answer;
  return 0;
}
