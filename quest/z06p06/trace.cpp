#include <iostream>
using namespace std;
int main() {
  long long a = 0;cq::step(4,"a",a);
  cin >> a;cq::step(5,"a",a);
  long long answer = 0;cq::step(6,"a",a,"answer",answer);
  if ((a % 3 == 0) != (a % 5 == 0)) {
    answer = 1;cq::step(8,"a",a,"answer",answer);
  }
  cq::step(10,"a",a,"answer",answer);cout << answer;
  cq::step(11,"a",a,"answer",answer);return 0;
}
