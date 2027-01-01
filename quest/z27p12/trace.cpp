#include <iostream>
#include <stack>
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
    stack<long long> numberStack;cq::step(15,"n",n,"y",y,"x",x,"numberStack",numberStack);
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        numberStack.push(x[i]);cq::step(18,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      } else {
        for (int j = 0; j < 2 && !numberStack.empty(); j++) {
          numberStack.pop();cq::step(21,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i,"j",j);
        }
      }
      y[i] = numberStack.size();cq::step(24,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(27,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (i >= 2 && y[i] && y[i - 1]) {
      answer += 2;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
      if (i >= 3 && y[i - 2]) {
        answer += 3;cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"i",i);
      }
    }
  }
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
