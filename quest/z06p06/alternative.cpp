#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = 0;
  if ((a % 3 == 0) + (a % 5 == 0) == 1) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
