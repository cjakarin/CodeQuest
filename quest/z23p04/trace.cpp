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
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > n - n / 2) {
      answer += y[i];cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
