#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  if (a + b + c > 2 * max(a, max(b, c))) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
