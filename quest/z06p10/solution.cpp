#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0;
  cin >> a >> b >> c >> d >> e;
  long long answer = 0;
  if ((a - c) * (a - c) + (b - d) * (b - d) <= e * e) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
