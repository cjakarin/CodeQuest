#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long previous = 0;cq::step(7,"n",n,"previous",previous);
  long long answer = 0;cq::step(8,"n",n,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = 1;cq::step(13,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (value >= 2) {
      current++;cq::step(15,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 4) {
      current++;cq::step(18,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 8) {
      current++;cq::step(21,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 16) {
      current++;cq::step(24,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 32) {
      current++;cq::step(27,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i > 1) {
      answer += max(0LL, current - previous);cq::step(30,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(32,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(34,"n",n,"previous",previous,"answer",answer);cout << answer;
  cq::step(35,"n",n,"previous",previous,"answer",answer);return 0;
}
