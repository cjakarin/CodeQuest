#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;cq::step(5,"a",a,"b",b,"c",c);
  cin >> a >> b >> c;cq::step(6,"a",a,"b",b,"c",c);
  long long answer = 0;cq::step(7,"a",a,"b",b,"c",c,"answer",answer);
  answer = a;cq::step(8,"a",a,"b",b,"c",c,"answer",answer);
  if (a >= b) {
    answer = max(0LL, a - c);cq::step(10,"a",a,"b",b,"c",c,"answer",answer);
  }
  cq::step(12,"a",a,"b",b,"c",c,"answer",answer);cout << answer;
  cq::step(13,"a",a,"b",b,"c",c,"answer",answer);return 0;
}
