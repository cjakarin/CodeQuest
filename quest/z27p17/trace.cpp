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
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        numberStack.push(x[i]);cq::step(20,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
      } else {
        for (int j = 0; j < 2 && !numberStack.empty(); j++) {
          numberStack.pop();cq::step(23,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i,"j",j);
        }
      }
      y[i] = numberStack.size();cq::step(26,"n",n,"y",y,"x",x,"numberStack",numberStack,"i",i);
    }
  }
  long long answer = 0;cq::step(29,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> sorted = y;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted);
  sort(sorted.begin() + 1, sorted.end());cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted);
  long long center = sorted[(n + 1) / 2];cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - center);cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center,"i",i);
  }
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);cout << answer;
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"sorted",sorted,"center",center);return 0;
}
