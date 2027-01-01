#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    long long freq[51] = {};cq::step(13,"n",n,"y",y,"x",x,"freq",freq);
    for (int i = 1; i <= n; i++) {
      freq[x[i]]++;cq::step(15,"n",n,"y",y,"x",x,"freq",freq,"i",i);
      y[i] = freq[x[i]];cq::step(16,"n",n,"y",y,"x",x,"freq",freq,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += (y[i] + 3) / 4;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(23,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(24,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
