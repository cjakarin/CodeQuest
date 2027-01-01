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
    long long s = 0;cq::step(16,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s);
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && (numberStack.top() + x[i]) % 3 == 0) {
        s -= numberStack.top();cq::step(19,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        numberStack.pop();cq::step(20,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      } else {
        numberStack.push(x[i]);cq::step(22,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        s += x[i];cq::step(23,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      }
      y[i] = s;cq::step(25,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    if (!answer || y[i] <= y[answer]) {
      answer = i;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"i",i);
    }
  }
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
