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
      y[i] = y[i - 1];cq::step(17,"n",n,"y",y,"x",x,"word",word,"i",i);
      if (x[i] != (i - 1) % 3 + 1) {
        y[i] += 1;cq::step(19,"n",n,"y",y,"x",x,"word",word,"i",i);
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"word",word,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (y[i] > y[1]) {
      answer++;cq::step(26,"n",n,"y",y,"x",x,"word",word,"answer",answer,"i",i);
    }
  }
  cq::step(29,"n",n,"y",y,"x",x,"word",word,"answer",answer);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"word",word,"answer",answer);return 0;
}
