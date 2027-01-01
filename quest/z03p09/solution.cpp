#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = ((a + b + 120 - c) % 24);
  cout << answer;
  return 0;
}
