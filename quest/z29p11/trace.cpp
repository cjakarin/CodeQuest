#include <cstdlib>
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
    vector<long long> f(51);cq::step(15,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;cq::step(17,"n",n,"y",y,"x",x,"f",f,"i",i);
      for (int j = 1; j <= 50; j++) {
        if (f[j] == 1) {
          y[i] = j;cq::step(20,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);
          cq::step(21,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);break;
        }
      }
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
      answer += abs(y[i] - y[i - 1]);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
