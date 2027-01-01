#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = 0;
  answer = 3 * a + 1;
  if (a % 2 == 0) {
    answer = a / 2;
  }
  cout << answer;
  return 0;
}
