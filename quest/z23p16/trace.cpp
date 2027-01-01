#include <iostream>
using namespace std;
long long countOnes(long long number) {
  if (number == 0) {
    cq::step(5,"number",number);return 0;
  }
  cq::step(7,"number",number);return number % 2 + countOnes(number / 2);
}
int main() {
  int n = 0;cq::step(10,"n",n);
  cin >> n;cq::step(11,"n",n);
  long long y[61] = {};cq::step(12,"n",n,"y",y);
  long long x[61] = {};cq::step(13,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(15,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = countOnes(x[i]);cq::step(19,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long sumY = 0;cq::step(22,"n",n,"y",y,"x",x,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(24,"n",n,"y",y,"x",x,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer);
  long long s = sumY, l = 0;cq::step(27,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    l += y[i];cq::step(29,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    if (i < n && 2 * l >= s) {
      answer++;cq::step(31,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"sumY",sumY,"answer",answer,"s",s,"l",l);return 0;
}
