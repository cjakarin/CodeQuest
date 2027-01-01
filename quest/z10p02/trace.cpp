#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long lo = 100, hi = 0;cq::step(7,"n",n,"lo",lo,"hi",hi);
  long long answer = 0;cq::step(8,"n",n,"lo",lo,"hi",hi,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value,"current",current);
    lo = min(lo, value);cq::step(13,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value,"current",current);
    hi = max(hi, value);cq::step(14,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value,"current",current);
    current = hi - lo;cq::step(15,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value,"current",current);
    answer += current % 10;cq::step(16,"n",n,"lo",lo,"hi",hi,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(18,"n",n,"lo",lo,"hi",hi,"answer",answer);cout << answer;
  cq::step(19,"n",n,"lo",lo,"hi",hi,"answer",answer);return 0;
}
