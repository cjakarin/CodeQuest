#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = (a % 10 * 10 + a / 10 % 10);
  cout << answer;
  return 0;
}
