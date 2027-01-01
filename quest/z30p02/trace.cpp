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
    vector<long long> a = {1, 0, 0};cq::step(14,"n",n,"y",y,"x",x,"a",a);
    long long s = 0;cq::step(15,"n",n,"y",y,"x",x,"a",a,"s",s);
    for (int i = 1; i <= n; i++) {
      s = (s + x[i]) % 3;cq::step(17,"n",n,"y",y,"x",x,"a",a,"s",s,"i",i);
      y[i] = a[s];cq::step(18,"n",n,"y",y,"x",x,"a",a,"s",s,"i",i);
      a[s]++;cq::step(19,"n",n,"y",y,"x",x,"a",a,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 3 == 1) {
      answer += y[i];cq::step(25,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
