#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (((a + c - 1) / c) * ((b + c - 1) / c));
  cout << answer;
  return 0;
}
