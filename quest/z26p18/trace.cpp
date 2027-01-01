#include <algorithm>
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
  long long value = 0;cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"value",value);
  for (int j = 2; j <= n; j += 2) {
    value += y[j];cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"value",value,"j",j);
  }
  answer = value;cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"value",value);
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      value += (1) * y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
    } else {
      value += (-1) * y[i];cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
    }
    answer = max(value, answer);cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"value",value,"i",i);
  }
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"value",value);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"value",value);return 0;
}
