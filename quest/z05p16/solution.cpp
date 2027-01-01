#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (a + b + c - min(a, min(b, c)) - max(a, max(b, c)));
  cout << answer;
  return 0;
}
