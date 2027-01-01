#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = 0;
  if ((a + 2) % 12 <= 4) {
    answer = 1;
  }
  cout << answer;
  return 0;
}
