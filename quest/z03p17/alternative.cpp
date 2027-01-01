#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = ((a + b - 1) / a * a - b);
  cout << answer;
  return 0;
}
