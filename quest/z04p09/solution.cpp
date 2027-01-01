#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = ((a + b - 1) / b * b - a);
  cout << answer;
  return 0;
}
