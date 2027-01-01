#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if ((a + b + c + d) % 2 == 0 && abs(a - c) + abs(b - d) > 0) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
