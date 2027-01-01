#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;cq::step(4,"a",a,"b",b,"c",c);
  cin >> a >> b >> c;cq::step(5,"a",a,"b",b,"c",c);
  long long answer = 0;cq::step(6,"a",a,"b",b,"c",c,"answer",answer);
  answer = a;cq::step(7,"a",a,"b",b,"c",c,"answer",answer);
  if (b < answer) {
    answer = b;cq::step(9,"a",a,"b",b,"c",c,"answer",answer);
  }
  if (c < answer) {
    answer = c;cq::step(12,"a",a,"b",b,"c",c,"answer",answer);
  }
  cq::step(14,"a",a,"b",b,"c",c,"answer",answer);cout << answer;
  cq::step(15,"a",a,"b",b,"c",c,"answer",answer);return 0;
}
