#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long previous = 0;cq::step(8,"n",n,"previous",previous);
  long long answer = 0;cq::step(9,"n",n,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = (value + 9) / 10;cq::step(14,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (value >= 10) {
      current += min(10LL, value - 9);cq::step(16,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i % 2 == 0) {
      answer += abs(current - previous);cq::step(19,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(21,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(23,"n",n,"previous",previous,"answer",answer);cout << answer;
  cq::step(24,"n",n,"previous",previous,"answer",answer);return 0;
}
