#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long first = 0;cq::step(7,"n",n,"first",first);
  long long answer = 0;cq::step(8,"n",n,"first",first,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"first",first,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"first",first,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    current = 2 * value * value;cq::step(13,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    if (i == 1) {
      first = current;cq::step(15,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i == n) {
      answer = abs(current - first);cq::step(18,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(21,"n",n,"first",first,"answer",answer);cout << answer;
  cq::step(22,"n",n,"first",first,"answer",answer);return 0;
}
