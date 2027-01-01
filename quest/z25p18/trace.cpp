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
    for (int i = 1; i <= n; i++) {
      y[i] = find(x.begin() + 1, x.end(), x[i]) - x.begin();cq::step(16,"n",n,"y",y,"x",x,"i",i);
    }
  }
  long long answer = 0;cq::step(19,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long s = 0;cq::step(21,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s);
    for (int j = i; j >= max(i - 3, 1); j--) {
      s += y[j];cq::step(23,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j);
      answer += s % 2;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i,"s",s,"j",j);
    }
  }
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
