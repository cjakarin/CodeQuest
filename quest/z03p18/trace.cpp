#include <iostream>
using namespace std;
int main() {
  long long a = 0;cq::step(4,"a",a);
  cin >> a;cq::step(5,"a",a);
  long long answer = (a / 10 + a % 10 / 5 + a % 5);cq::step(6,"a",a,"answer",answer);
  cq::step(7,"a",a,"answer",answer);cout << answer;
  cq::step(8,"a",a,"answer",answer);return 0;
}
