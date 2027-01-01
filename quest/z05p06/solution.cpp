#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  if (a > b) {
    answer = c;
  } else if (a == b) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
