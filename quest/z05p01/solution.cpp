#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = 0;
  if (a > b) {
    answer = a - b;
  } else {
    answer = b - a;
  }
  cout << answer;
  return 0;
}
