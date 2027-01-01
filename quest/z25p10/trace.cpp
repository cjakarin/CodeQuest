#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  vector<long long> y(n + 1);cq::step(10,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = find(x.begin() + 1, x.end(), x[i]) - x.begin();cq::step(17,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(20,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 1;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if (abs(y[i] - y[i - 1]) <= 1) {
        s = s + 1;cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
      } else {
        s = 1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
      }
    }
    answer = max(answer, s);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
