#include <algorithm>
#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  vector<long long> y(n + 1);cq::step(10,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    list<long long> items;cq::step(16,"n",n,"y",y,"x",x,"items",items);
    for (int i = 1; i <= n; i++) {
      list<long long>::iterator it = find(items.begin(), items.end(), x[i]);cq::step(18,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      if (it == items.end()) {
        items.push_back(x[i]);cq::step(20,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      } else {
        items.erase(it);cq::step(22,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      }
      y[i] = items.size();cq::step(24,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> s(n + 1);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    s[i] = s[i - 1] + y[i] - 2;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    for (int j = 0; j < i; j++) {
      if (s[j] == s[i]) {
        answer += 1;cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i,"j",j);
      }
    }
  }
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
