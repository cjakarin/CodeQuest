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
    current = value * (value + 1);cq::step(13,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    hi = max(hi, current);cq::step(14,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    answer += current;cq::step(15,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    if (i == n) {
      answer = hi * n - answer;cq::step(17,"n",n,"answer",answer,"hi",hi,"i",i,"value",value,"current",current);
    }
  }
  cq::step(20,"n",n,"answer",answer,"hi",hi);cout << answer;
  cq::step(21,"n",n,"answer",answer,"hi",hi);return 0;
}
