#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  answer = min(d, max(0LL, a - b) * c);
  cout << answer;
  return 0;
}
