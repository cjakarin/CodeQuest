#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  long long highest = a;
  answer = 1;
  if (b == highest) {
    answer += 1;
  }
  if (b > highest) {
    answer = 1;
    highest = b;
  }
  if (c == highest) {
    answer += 1;
  }
  if (c > highest) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
