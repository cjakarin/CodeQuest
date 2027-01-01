#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  long long y[61] = {};cq::step(9,"n",n,"y",y);
  long long x[61] = {};cq::step(10,"n",n,"y",y,"x",x);
  string word;cq::step(11,"n",n,"y",y,"x",x);
  cin >> word;cq::step(12,"n",n,"y",y,"x",x,"word",word);
  for (int j = 1; j <= n; j++) {
    x[j] = word[j - 1] - 'A' + 1;cq::step(14,"n",n,"y",y,"x",x,"word",word,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = y[i - 1];cq::step(18,"n",n,"y",y,"x",x,"word",word,"i",i);
      if (x[i] != (i - 1) % 3 + 1) {
        y[i] += 1;cq::step(20,"n",n,"y",y,"x",x,"word",word,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"word",word,"answer",answer);
  long long t[3] = {};cq::step(25,"n",n,"y",y,"x",x,"word",word,"answer",answer,"t",t);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];cq::step(27,"n",n,"y",y,"x",x,"word",word,"answer",answer,"t",t,"i",i);
    if (i == n) {
      answer = max(t[0], max(t[1], t[2])) - min(t[0], min(t[1], t[2]));cq::step(29,"n",n,"y",y,"x",x,"word",word,"answer",answer,"t",t,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"word",word,"answer",answer,"t",t);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"word",word,"answer",answer,"t",t);return 0;
}
