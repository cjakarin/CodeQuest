#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = ((60 * a + b) % 60);
  cout << answer;
  return 0;
}
