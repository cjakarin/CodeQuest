#include <iostream>
using namespace std;
int main() {
  long long a = 0;
  cin >> a;
  long long answer = (a % 100 / 10);
  cout << answer;
  return 0;
}
