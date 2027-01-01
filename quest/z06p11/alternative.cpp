#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = ((max(a, c) <= min(a + b, c + d)) *
                      (min(a + b, c + d) - max(a, c) + 1));
  cout << answer;
  return 0;
}
