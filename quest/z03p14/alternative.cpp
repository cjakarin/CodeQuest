#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = (10 * (a - a / 10 * 10) + a % 100 / 10);
  cout << answer;
  return 0;
}
