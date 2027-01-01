#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = 0;
  answer = a;
  if (a >= b) {
    answer = a - b;
  }
  cout << answer;
  return 0;
}
