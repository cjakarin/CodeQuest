#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = ((a - 1) * b + b + 1);
  cout << answer;
  return 0;
}
