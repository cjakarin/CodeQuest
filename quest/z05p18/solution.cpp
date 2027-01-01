#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = (min(a * d, a / b * c + min(a % b * d, c)));
  cout << answer;
  return 0;
}
