#include <iostream>
#include <list>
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
    list<long long> items;cq::step(15,"n",n,"y",y,"x",x,"items",items);
    for (int i = 1; i <= n; i++) {
      items.push_back(x[i]);cq::step(17,"n",n,"y",y,"x",x,"items",items,"i",i);
      if (items.size() > 3) {
        items.pop_front();cq::step(19,"n",n,"y",y,"x",x,"items",items,"i",i);
      }
      y[i] = items.front();cq::step(21,"n",n,"y",y,"x",x,"items",items,"i",i);
    }
  }
  long long answer = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += (y[i] + 3) / 4;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(28,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(29,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
