#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = (a * (100 + b) / 100 * (100 + b) / 100);
  cout << answer;
  return 0;
}
