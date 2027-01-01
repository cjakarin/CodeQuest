#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    for (int i = 1; i <= n; i++) {
      for (int b = 2; b <= i; b++) {
        for (int a = 1; a < b; a++) {
          if (x[a] + x[b] == 4) {
            y[i] += 1;cq::step(17,"n",n,"y",y,"x",x,"i",i,"b",b,"a",a);
          }
        }
      }
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  int l = 1;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"l",l);
  for (int i = 1; i <= n; i++) {
    for (int j = l; j < i; j++) {
      if (y[j] == y[i]) {
        l = j + 1;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"l",l,"i",i,"j",j);
      }
    }
    answer += i - l + 1;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"l",l,"i",i);
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"l",l);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"l",l);return 0;
}
