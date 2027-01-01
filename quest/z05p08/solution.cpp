#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;
  cin >> a >> b >> c >> d;
  long long answer = 0;
  if (a > b) {
    answer = (a - b) * c;
  }
  if (answer > d) {
    answer = d;
  }
  cout << answer;
  return 0;
}
