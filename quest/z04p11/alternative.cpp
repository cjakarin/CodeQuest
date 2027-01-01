#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = ((1 + (a - 1) / c) * (1 + (b - 1) / c));
  cout << answer;
  return 0;
}
