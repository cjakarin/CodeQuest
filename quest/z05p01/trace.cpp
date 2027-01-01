#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0;cq::step(4,"a",a,"b",b);
  cin >> a >> b;cq::step(5,"a",a,"b",b);
  long long answer = 0;cq::step(6,"a",a,"b",b,"answer",answer);
  if (a > b) {
    answer = a - b;cq::step(8,"a",a,"b",b,"answer",answer);
  } else {
    answer = b - a;cq::step(10,"a",a,"b",b,"answer",answer);
  }
  cq::step(12,"a",a,"b",b,"answer",answer);cout << answer;
  cq::step(13,"a",a,"b",b,"answer",answer);return 0;
}
