#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = 0;
  if (a % 12 >= 10 or a % 12 <= 2) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
