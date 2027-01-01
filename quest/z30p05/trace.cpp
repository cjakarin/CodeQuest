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
    vector<long long> last(51);cq::step(16,"n",n,"y",y,"x",x,"last",last);
    long long l = 1;cq::step(17,"n",n,"y",y,"x",x,"last",last,"l",l);
    for (int i = 1; i <= n; i++) {
      l = max(l, last[x[i]] + 1);cq::step(19,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
      last[x[i]] = i;cq::step(20,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
      y[i] = i - l + 1;cq::step(21,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      answer = max(answer, abs(y[i] - y[i - 1]));cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
