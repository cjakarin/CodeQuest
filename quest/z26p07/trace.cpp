#include <algorithm>
#include <cstdlib>
#include <iostream>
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
      list<long long>::iterator it = find(items.begin(), items.end(), x[i]);cq::step(19,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      if (it == items.end()) {
        items.push_back(x[i]);cq::step(21,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      } else {
        items.erase(it);cq::step(23,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
      }
      y[i] = items.size();cq::step(25,"n",n,"y",y,"x",x,"items",items,"i",i,"it",it);
    }
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      answer += (1) * y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    } else {
      answer += (-1) * y[i];cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
    if (i == n) {
      answer = abs(answer);cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(40,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
