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
    long long s = 0;cq::step(17,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s);
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && (numberStack.top() + x[i]) % 3 == 0) {
        s -= numberStack.top();cq::step(20,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        numberStack.pop();cq::step(21,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      } else {
        numberStack.push(x[i]);cq::step(23,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
        s += x[i];cq::step(24,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
      }
      y[i] = s;cq::step(26,"n",n,"y",y,"x",x,"numberStack",numberStack,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(29,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> t(3);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"t",t);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    if (i == n) {
      answer = *max_element(t.begin(), t.end()) -
               *min_element(t.begin(), t.end());cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    }
  }
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"t",t);cout << answer;
  cq::step(39,"n",n,"y",y,"x",x,"answer",answer,"t",t);return 0;
}
