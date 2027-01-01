#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0;cq::step(4,"a",a,"b",b,"c",c,"d",d,"e",e);
  cin >> a >> b >> c >> d >> e;cq::step(5,"a",a,"b",b,"c",c,"d",d,"e",e);
  long long answer = 0;cq::step(6,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);
  if ((a - c) * (a - c) + (b - d) * (b - d) <= e * e) {
    answer = 1;cq::step(8,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);
  }
  cq::step(10,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);cout << answer;
  cq::step(11,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);return 0;
}
