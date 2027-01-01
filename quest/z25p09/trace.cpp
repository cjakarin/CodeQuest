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
    vector<long long> a = {0, 0};cq::step(14,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        a.push_back(x[i]);cq::step(17,"n",n,"y",y,"x",x,"a",a,"i",i);
      }
      y[i] = a.back() + a[a.size() - 2];cq::step(19,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(22,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += y[i] * i * (i + 1) / 2;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(26,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(27,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
