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
    vector<long long> a;cq::step(15,"n",n,"y",y,"x",x,"a",a);
    for (int i = 1; i <= n; i++) {
      if (find(a.begin(), a.end(), x[i]) == a.end()) {
        a.push_back(x[i]);cq::step(18,"n",n,"y",y,"x",x,"a",a,"i",i);
      }
      y[i] = a.size();cq::step(20,"n",n,"y",y,"x",x,"a",a,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] == y[i - 1]) {
      answer += y[i];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
