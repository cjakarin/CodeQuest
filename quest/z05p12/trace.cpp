#include <iostream>
using namespace std;
int main() {
  long long a = 0;cq::step(4,"a",a);
  cin >> a;cq::step(5,"a",a);
  long long answer = 0;cq::step(6,"a",a,"answer",answer);
  if (a % 2 == 0) {
    answer = a / 2;cq::step(8,"a",a,"answer",answer);
  } else {
    answer = 3 * a + 1;cq::step(10,"a",a,"answer",answer);
  }
  cq::step(12,"a",a,"answer",answer);cout << answer;
  cq::step(13,"a",a,"answer",answer);return 0;
}
