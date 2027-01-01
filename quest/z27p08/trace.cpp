#include <algorithm>
#include <iostream>
#include <stack>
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
    stack<long long> numberStack;cq::step(16,"n",n,"y",y,"x",x,"numberStack",numberStack);
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && numberStack.top() == x[i]) {
        numberStack.pop();cq::step(19,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      } else {
        numberStack.push(x[i]);cq::step(21,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      }
      y[i] = numberStack.size();cq::step(23,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer);
  long long hi = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] > hi) {
      answer += y[i] - hi;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
    }
    hi = max(hi, y[i]);cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"hi",hi,"i",i);
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"hi",hi);return 0;
}
