#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if (max(a, b) <= max(c, d) && min(a, b) <= min(c, d)) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
