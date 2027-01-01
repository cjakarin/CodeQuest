#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = 0;
  answer = a;
  if (a >= b) {
    answer = max(0LL, a - c);
  }
  cout << answer;
  return 0;
}
