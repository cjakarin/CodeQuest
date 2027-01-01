#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <stack>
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
    stack<long long> numberStack;cq::step(17,"n",n,"y",y,"x",x,"numberStack",numberStack);
    long long s = 0;cq::step(18,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s);
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && (numberStack.top() + x[i]) % 3 == 0) {
        s -= numberStack.top();cq::step(21,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        numberStack.pop();cq::step(22,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      } else {
        numberStack.push(x[i]);cq::step(24,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        s += x[i];cq::step(25,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      }
      y[i] = s;cq::step(27,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(30,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> sorted = y;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted);
  sort(sorted.begin() + 1, sorted.end());cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted);
  long long center = sorted[(n + 1) / 2];cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - center);cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center,"i",i);
  }
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);return 0;
}
