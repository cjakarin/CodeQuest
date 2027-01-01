#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = (1 + (a - 1) / b);
  cout << answer;
  return 0;
}
