#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0, f = 0;
  cin >> a >> b >> c >> d >> e >> f;
  long long answer = ((a * d) * (b * e) * (c * f));
  cout << answer;
  return 0;
}
