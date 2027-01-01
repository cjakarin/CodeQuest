#include <algorithm>
#include <iostream>
using namespace std;
long long countOnes(long long number) {
  if (number == 0) {
    cq::step(6,"number",number);return 0;
  }
  cq::step(8,"number",number);return number % 2 + countOnes(number / 2);
}
int main() {
  int n = 0;cq::step(11,"n",n);
  cin >> n;cq::step(12,"n",n);
  long long y[61] = {};cq::step(13,"n",n,"y",y);
  long long x[61] = {};cq::step(14,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(16,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = countOnes(x[i]);cq::step(20,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long water = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"water",water);
  for (int i = 1; i <= n; i++) {
    water += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    answer += max(0LL, water - 10);cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
    water = max(0LL, min(water, 10LL) - 2);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"water",water,"i",i);
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"water",water);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"water",water);return 0;
}
