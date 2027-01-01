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
      if (x[i] % 2 != 0) {
        numberStack.push(x[i]);cq::step(19,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      } else {
        for (int j = 0; j < 2 && !numberStack.empty(); j++) {
          numberStack.pop();cq::step(22,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i,"j",j);
        }
      }
      y[i] = numberStack.size();cq::step(25,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer);
  for (int i = 1; i <= n; i++) {
    answer += max(0LL, 6 - y[i]);cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"i",i);
  }
  cq::step(32,"n",n,"y",y,"x",x,"answer",answer);cout << answer;
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer);return 0;
}
