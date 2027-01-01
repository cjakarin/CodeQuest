#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = 0;
  if (a % 2 != b % 2) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
