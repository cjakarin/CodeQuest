#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    current = (value + 9) / 10;cq::step(12,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    if (value >= 10) {
      current += min(10LL, value - 9);cq::step(14,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    answer += min(8LL, current);cq::step(16,"n",n,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(18,"n",n,"answer",answer);cout << answer;
  cq::step(19,"n",n,"answer",answer);return 0;
}
