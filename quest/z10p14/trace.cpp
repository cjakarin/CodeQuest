#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long lo = 100, hi = 0;cq::step(7,"n",n,"lo",lo,"hi",hi);
  long long answer = 0;cq::step(8,"n",n,"lo",lo,"hi",hi,"answer",answer);
  long long water = 0;cq::step(9,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    lo = min(lo, value);cq::step(14,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    hi = max(hi, value);cq::step(15,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    current = hi - lo;cq::step(16,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    water += current;cq::step(17,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    answer += max(0LL, water - 10);cq::step(18,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
    water = max(0LL, min(water, 10LL) - 2);cq::step(19,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water,"i",i,"value",value,"current",current);
  }
  cq::step(21,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water);cout << answer;
  cq::step(22,"n",n,"lo",lo,"hi",hi,"answer",answer,"water",water);return 0;
}
