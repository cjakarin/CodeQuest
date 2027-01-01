#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = (b - b / a * a + 1);
  cout << answer;
  return 0;
}
