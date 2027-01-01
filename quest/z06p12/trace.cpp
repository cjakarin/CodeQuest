#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  long long a = 0, b = 0, c = 0, d = 0, e = 0;cq::step(5,"a",a,"b",b,"c",c,"d",d,"e",e);
  cin >> a >> b >> c >> d >> e;cq::step(6,"a",a,"b",b,"c",c,"d",d,"e",e);
  long long answer = (max(b * (a % c == 0), d * (a % e == 0)));cq::step(7,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);
  cq::step(8,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);cout << answer;
  cq::step(9,"a",a,"b",b,"c",c,"d",d,"e",e,"answer",answer);return 0;
}
