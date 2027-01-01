#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0;cq::step(4,"a",a,"b",b,"c",c,"d",d);
  cin >> a >> b >> c >> d;cq::step(5,"a",a,"b",b,"c",c,"d",d);
  long long answer = 0;cq::step(6,"a",a,"b",b,"c",c,"d",d,"answer",answer);
  if (a > b) {
    answer = (a - b) * c;cq::step(8,"a",a,"b",b,"c",c,"d",d,"answer",answer);
  }
  if (answer > d) {
    answer = d;cq::step(11,"a",a,"b",b,"c",c,"d",d,"answer",answer);
  }
  cq::step(13,"a",a,"b",b,"c",c,"d",d,"answer",answer);cout << answer;
  cq::step(14,"a",a,"b",b,"c",c,"d",d,"answer",answer);return 0;
}
