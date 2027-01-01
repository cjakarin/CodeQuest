#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (((a * (100 - b) + 99) / 100 * (100 - c) + 99) / 100);
  cout << answer;
  return 0;
}
