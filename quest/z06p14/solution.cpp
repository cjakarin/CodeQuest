#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if ((a <= c && b <= d) or (a <= d && b <= c)) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
