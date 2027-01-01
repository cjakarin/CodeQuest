#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  long long hi = 0;cq::step(8,"n",n,"answer",answer,"hi",hi);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"answer",answer,"hi",hi,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"answer",answer,"hi",hi,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    if (value % 2 == 0) {
      current++;cq::step(14,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    if (value % 4 == 0) {
      current++;cq::step(17,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    if (value % 8 == 0) {
      current++;cq::step(20,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    if (value % 16 == 0) {
      current++;cq::step(23,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    if (value % 32 == 0) {
      current++;cq::step(26,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    if (answer == 0 && i > 1 && current >= hi + 2) {
      answer = i;cq::step(29,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
    hi = max(hi, current);cq::step(31,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
  }
  cq::step(33,"n",n,"answer",answer,"hi",hi);cout << answer;
  cq::step(34,"n",n,"answer",answer,"hi",hi);return 0;
}
