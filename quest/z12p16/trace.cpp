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
    for (int i = 1; i <= n; i++) {
      for (int j = i + 1; j <= n; j++) {
        if (x[j] == x[i]) {
          y[i] = j - i;cq::step(16,"n",n,"y",y,"x",x,"i",i,"j",j);
          cq::step(17,"n",n,"y",y,"x",x,"i",i,"j",j);break;
        }
      }
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  long long high = -1;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"high",high);
  for (int i = 1; i <= n; i++) {
    int k = n + 1 - i;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
    if (y[k] > high) {
      answer++;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
      high = y[k];cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i,"k",k);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"high",high);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"high",high);return 0;
}
