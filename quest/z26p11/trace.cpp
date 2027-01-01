#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <list>
#include <numeric>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(10,"n",n);
  cin >> n;cq::step(11,"n",n);
  vector<long long> y(n + 1);cq::step(12,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(13,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(15,"n",n,"y",y,"x",x,"j",j);
  }
  {
    list<long long> items;cq::step(18,"n",n,"y",y,"x",x,"items",items);
    for (int i = 1; i <= n; i++) {
      items.push_back(x[i]);cq::step(20,"n",n,"y",y,"x",x,"items",items,"i",i);
      if (items.size() > 3) {
        items.pop_front();cq::step(22,"n",n,"y",y,"x",x,"items",items,"i",i);
      }
      y[i] = items.front();cq::step(24,"n",n,"y",y,"x",x,"items",items,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  long long total = accumulate(y.begin(), y.end(), 0LL), left = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);
  answer = total;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);
  for (int i = 1; i <= n; i++) {
    left += y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left,"i",i);
    answer = min(answer, abs(total - 2 * left));cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left,"i",i);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);return 0;
}
