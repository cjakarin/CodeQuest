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
      while (!numberStack.empty() && numberStack.top() < x[i]) {
        numberStack.pop();cq::step(19,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      }
      numberStack.push(x[i]);cq::step(21,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      y[i] = numberStack.size();cq::step(22,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(25,"n",n,"y",y,"x",x,"answer",answer);
  long long s = 0;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    s = max(0LL, s + y[i] - 2);cq::step(28,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
    answer = max(answer, s);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"s",s,"i",i);
  }
  cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"s",s);cout << answer;
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"s",s);return 0;
}
