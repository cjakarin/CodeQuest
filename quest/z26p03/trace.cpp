#include <cstdlib>
#include <iostream>
#include <iterator>
#include <list>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(9,"n",n);
  cin >> n;cq::step(10,"n",n);
  vector<long long> y(n + 1);cq::step(11,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(12,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(14,"n",n,"y",y,"x",x,"j",j);
  }
  {
    list<long long> items;cq::step(17,"n",n,"y",y,"x",x,"items",items);
    for (int i = 1; i <= n; i++) {
      items.insert(next(items.begin(), items.size() / 2), x[i]);cq::step(19,"n",n,"y",y,"x",x,"items",items,"i",i);
      y[i] = *next(items.begin(), i / 3);cq::step(20,"n",n,"y",y,"x",x,"items",items,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i == n) {
      answer = abs(y[i] - y[1]);cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(30,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
