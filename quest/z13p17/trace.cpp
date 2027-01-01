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
  int l = 1, z = 0;cq::step(25,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z);
  for (int i = 1; i <= n; i++) {
    if (y[i] == 0) {
      z += 1;cq::step(28,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z,"i",i);
    }
    while (z > 1) {
      if (y[l] == 0) {
        z -= 1;cq::step(32,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z,"i",i);
      }
      l++;cq::step(34,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z,"i",i);
    }
    answer = max(answer, i - l + 1LL);cq::step(36,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z,"i",i);
  }
  cq::step(38,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z);cout << answer;
  cq::step(39,"n",n,"y",y,"x",x,"word",word,"answer",answer,"l",l,"z",z);return 0;
}
