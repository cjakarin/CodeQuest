#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  vector<long long> y(n + 1);cq::step(8,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(9,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(11,"n",n,"y",y,"x",x,"j",j);
  }
  {
    vector<long long> f(51);cq::step(14,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;cq::step(16,"n",n,"y",y,"x",x,"f",f,"i",i);
      for (int j = 1; j <= 50; j++) {
        if (f[j] == 1) {
          y[i] = j;cq::step(19,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);
          cq::step(20,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);break;
        }
      }
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  long long cash = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    if (cash < 0) {
      answer -= cash;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
      cash = 0;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"cash",cash,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"cash",cash);return 0;
}
