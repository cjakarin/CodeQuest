#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0;
  cin >> a >> b >> c >> d >> e;
  long long answer = (b * (a % c == 0) + d * (a % e == 0) -
                      min(b, d) * (a % c == 0 && a % e == 0));
  cout << answer;
  return 0;
}
