#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0;cq::step(5,"a",a,"b",b,"c",c);
  cin >> a >> b >> c;cq::step(6,"a",a,"b",b,"c",c);
  long long answer =
      (max(max(a, max(b, c)), a + b + c - max(a, max(b, c))));cq::step(7,"a",a,"b",b,"c",c,"answer",answer);
  cq::step(9,"a",a,"b",b,"c",c,"answer",answer);cout << answer;
  cq::step(10,"a",a,"b",b,"c",c,"answer",answer);return 0;
}
