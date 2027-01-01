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
      for (int j = 1; j <= i / 2; j++) {
        if (x[j] != x[i + 1 - j]) {
          y[i] += 1;cq::step(20,"n",n,"y",y,"x",x,"word",word,"i",i,"j",j);
        }
      }
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"word",word,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long s = 0;cq::step(27,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s);
    for (int j = i; j >= max(1, i - 3); j--) {
      bool ok = true;cq::step(29,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
      for (int k = j + 1; k <= i; k++) {
        if (y[k] == y[j]) {
          ok = false;cq::step(32,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s,"j",j,"ok",ok,"k",k);
        }
      }
      if (!ok) {
        cq::step(36,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);break;
      }
      s += y[j];cq::step(38,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
      answer = max(answer, s);cq::step(39,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i,"s",s,"j",j,"ok",ok);
    }
  }
  cq::step(42,"n",n,"y",y,"x",x,"word",word,"answer",answer);cout << answer;
  cq::step(43,"n",n,"y",y,"x",x,"word",word,"answer",answer);return 0;
}
