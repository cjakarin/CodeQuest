#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = ((a + 2 * b - 2) / (2 * b));
  cout << answer;
  return 0;
}
