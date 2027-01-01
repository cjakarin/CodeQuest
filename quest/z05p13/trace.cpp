#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;cq::step(5,"a",a,"b",b,"c",c,"d",d);
  cin >> a >> b >> c >> d;cq::step(6,"a",a,"b",b,"c",c,"d",d);
  long long answer = (min(a, b) * c + max(0LL, a - b) * d);cq::step(7,"a",a,"b",b,"c",c,"d",d,"answer",answer);
  cq::step(8,"a",a,"b",b,"c",c,"d",d,"answer",answer);cout << answer;
  cq::step(9,"a",a,"b",b,"c",c,"d",d,"answer",answer);return 0;
}
