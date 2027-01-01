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
    long long s = 0;cq::step(16,"n",n,"y",y,"x",x,"items",items,"s",s);
    for (int i = 1; i <= n; i++) {
      if (x[i] == 1) {
        if (!items.empty()) {
          s -= items.front();cq::step(20,"n",n,"y",y,"x",x,"items",items,"s",s,"i",i);
          items.pop_front();cq::step(21,"n",n,"y",y,"x",x,"items",items,"s",s,"i",i);
        }
      } else {
        items.push_back(x[i]);cq::step(24,"n",n,"y",y,"x",x,"items",items,"s",s,"i",i);
        s += x[i];cq::step(25,"n",n,"y",y,"x",x,"items",items,"s",s,"i",i);
      }
      y[i] = s;cq::step(27,"n",n,"y",y,"x",x,"items",items,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(30,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] > y[i]) {
        answer += 1;cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"i",i,"j",j);
      }
    }
  }
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
