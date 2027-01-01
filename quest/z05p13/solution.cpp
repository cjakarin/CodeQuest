#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = (min(a, b) * c + max(0LL, a - b) * d);
  cout << answer;
  return 0;
}
