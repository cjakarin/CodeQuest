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
      if (x[i] % 2 != 0) {
        items.push_front(x[i]);cq::step(18,"n",n,"y",y,"x",x,"items",items,"i",i);
      } else {
        items.push_back(x[i]);cq::step(20,"n",n,"y",y,"x",x,"items",items,"i",i);
      }
      y[i] = items.front() + 2 * items.back();cq::step(22,"n",n,"y",y,"x",x,"items",items,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long prev = -1;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"i",i,"prev",prev);
    bool ok = true;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"i",i,"prev",prev,"ok",ok);
    for (int j = 1; j <= n; j++) {
      if (j != i) {
        if (y[j] < prev) {
          ok = false;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"i",i,"prev",prev,"ok",ok,"j",j);
        }
        prev = y[j];cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"i",i,"prev",prev,"ok",ok,"j",j);
      }
    }
    answer += ok;cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"i",i,"prev",prev,"ok",ok);
  }
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(40,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
