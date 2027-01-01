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
    vector<long long> last(51);cq::step(15,"n",n,"y",y,"x",x,"last",last);
    long long l = 1;cq::step(16,"n",n,"y",y,"x",x,"last",last,"l",l);
    for (int i = 1; i <= n; i++) {
      l = max(l, last[x[i]] + 1);cq::step(18,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
      last[x[i]] = i;cq::step(19,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
      y[i] = i - l + 1;cq::step(20,"n",n,"y",y,"x",x,"last",last,"l",l,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    s += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    if (!answer && s > 10) {
      answer = i;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    }
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
