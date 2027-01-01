#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;
  cin >> a >> b;
  long long answer = 0;
  answer = max(0LL, b - a);
  cout << answer;
  return 0;
}
