#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = ((c * b / 100) * (c * a / 100));
  cout << answer;
  return 0;
}
