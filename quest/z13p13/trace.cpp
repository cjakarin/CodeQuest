#include <iostream>
#include <string>
using namespace std;

int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long y[61] = {};cq::step(8,"n",n,"y",y);
  long long x[61] = {};cq::step(9,"n",n,"y",y,"x",x);
  string word;cq::step(10,"n",n,"y",y,"x",x);
  cin >> word;cq::step(11,"n",n,"y",y,"x",x,"word",word);
  for (int j = 1; j <= n; j++) {
    x[j] = word[j - 1] - 'A' + 1;cq::step(13,"n",n,"y",y,"x",x,"word",word,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      if (x[i] == x[i - 1]) {
        y[i] = y[i - 1] + 1;cq::step(18,"n",n,"y",y,"x",x,"word",word,"i",i);
      } else {
        y[i] = 1;cq::step(20,"n",n,"y",y,"x",x,"word",word,"i",i);
      }
    }
  }
  long long sumY = 0;cq::step(24,"n",n,"y",y,"x",x,"word",word,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(26,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer);
  long long s = sumY, l = 0;cq::step(29,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"s",s,"l",l);
  for (int i = 1; i <= n; i++) {
    l += y[i];cq::step(31,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    if (i < n && 2 * l >= s) {
      answer++;cq::step(33,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"s",s,"l",l,"i",i);
    }
  }
  cq::step(36,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"s",s,"l",l);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"s",s,"l",l);return 0;
}
