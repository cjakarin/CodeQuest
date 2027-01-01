#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = (a - a / 24 * 24);
  cout << answer;
  return 0;
}
