#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = (a / 10 + a % 10 / 5 + a % 5);
  cout << answer;
  return 0;
}
