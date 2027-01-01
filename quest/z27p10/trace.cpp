#include <cstdlib>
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
    stack<int> numberStack;cq::step(16,"n",n,"y",y,"x",x,"numberStack",numberStack);
    for (int i = 1; i <= n; i++) {
      while (!numberStack.empty() && x[numberStack.top()] >= x[i]) {
        numberStack.pop();cq::step(19,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      }
      if (!numberStack.empty()) {
        y[i] = i - numberStack.top();cq::step(22,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      }
      numberStack.push(i);cq::step(24,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && abs(y[i] - y[i - 1]) == 1) {
      answer++;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
