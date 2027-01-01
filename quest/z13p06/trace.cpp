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
    long long seen[4] = {};cq::step(16,"n",n,"y",y,"x",x,"word",word,"seen",seen);
    long long left = 3;cq::step(17,"n",n,"y",y,"x",x,"word",word,"seen",seen,"left",left);
    for (int i = 1; i <= n; i++) {
      if (seen[x[i]] == 0) {
        left--;cq::step(20,"n",n,"y",y,"x",x,"word",word,"seen",seen,"left",left,"i",i);
      }
      seen[x[i]]++;cq::step(22,"n",n,"y",y,"x",x,"word",word,"seen",seen,"left",left,"i",i);
      y[i] = left;cq::step(23,"n",n,"y",y,"x",x,"word",word,"seen",seen,"left",left,"i",i);
    }
  }
  long long sumY = 0;cq::step(26,"n",n,"y",y,"x",x,"word",word,"sumY",sumY);
  for (int j = 1; j <= n; j++) {
    sumY += y[j];cq::step(28,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"j",j);
  }
  long long answer = 0;cq::step(30,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer);
  long long total = sumY;cq::step(31,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"total",total);
  for (int i = 1; i <= n; i++) {
    if (y[i] * n >= total) {
      answer += 1;cq::step(34,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"total",total,"i",i);
    }
  }
  cq::step(37,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"total",total);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"word",word,"sumY",sumY,"answer",answer,"total",total);return 0;
}
