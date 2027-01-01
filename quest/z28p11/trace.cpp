#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  vector<long long> y(n + 1);cq::step(9,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    long long freeAt = 0;cq::step(15,"n",n,"y",y,"x",x,"freeAt",freeAt);
    for (int i = 1; i <= n; i++) {
      long long t = 3 * (i - 1);cq::step(17,"n",n,"y",y,"x",x,"freeAt",freeAt,"i",i,"t",t);
      y[i] = max(0LL, freeAt - t);cq::step(18,"n",n,"y",y,"x",x,"freeAt",freeAt,"i",i,"t",t);
      freeAt = t + y[i] + x[i];cq::step(19,"n",n,"y",y,"x",x,"freeAt",freeAt,"i",i,"t",t);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  long long high = -1;cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"high",high);
  for (int i = 1; i <= n; i++) {
    if (y[i] > high) {
      answer = max(0LL, high);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i);
      high = y[i];cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i);
    } else if (y[i] < high) {
      answer = max(answer, y[i]);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"high",high,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"high",high);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"high",high);return 0;
}
