#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  long long peak = 0;cq::step(8,"n",n,"answer",answer,"peak",peak);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"answer",answer,"peak",peak,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"answer",answer,"peak",peak,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"answer",answer,"peak",peak,"i",i,"value",value,"current",current);
    if (value < 10) {
      current = value;cq::step(14,"n",n,"answer",answer,"peak",peak,"i",i,"value",value,"current",current);
    } else {
      current = 10 * (value % 10) + value / 10;cq::step(16,"n",n,"answer",answer,"peak",peak,"i",i,"value",value,"current",current);
    }
    answer = max(answer, peak - current);cq::step(18,"n",n,"answer",answer,"peak",peak,"i",i,"value",value,"current",current);
    peak = max(peak, current);cq::step(19,"n",n,"answer",answer,"peak",peak,"i",i,"value",value,"current",current);
  }
  cq::step(21,"n",n,"answer",answer,"peak",peak);cout << answer;
  cq::step(22,"n",n,"answer",answer,"peak",peak);return 0;
}
