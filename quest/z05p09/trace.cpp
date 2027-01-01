#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;cq::step(5,"a",a,"b",b,"c",c);
  cin >> a >> b >> c;cq::step(6,"a",a,"b",b,"c",c);
  long long answer = 0;cq::step(7,"a",a,"b",b,"c",c,"answer",answer);
  long long highest = max(a, max(b, c));cq::step(8,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);
  if (a == highest) {
    answer += 1;cq::step(10,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);
  }
  if (b == highest) {
    answer += 1;cq::step(13,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);
  }
  if (c == highest) {
    answer += 1;cq::step(16,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);
  }
  cq::step(18,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);cout << answer;
  cq::step(19,"a",a,"b",b,"c",c,"answer",answer,"highest",highest);return 0;
}
