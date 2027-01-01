#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;
  cin >> a >> b >> c;
  long long answer = (max(min(a, b), min(max(a, b), c)));
  cout << answer;
  return 0;
}
