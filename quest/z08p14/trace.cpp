#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  long long last = -1;cq::step(8,"n",n,"answer",answer,"last",last);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"answer",answer,"last",last,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"answer",answer,"last",last,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"answer",answer,"last",last,"i",i,"value",value,"current",current);
    current = value * value;cq::step(13,"n",n,"answer",answer,"last",last,"i",i,"value",value,"current",current);
    last = max(last + 1, current);cq::step(14,"n",n,"answer",answer,"last",last,"i",i,"value",value,"current",current);
    answer += last - current;cq::step(15,"n",n,"answer",answer,"last",last,"i",i,"value",value,"current",current);
  }
  cq::step(17,"n",n,"answer",answer,"last",last);cout << answer;
  cq::step(18,"n",n,"answer",answer,"last",last);return 0;
}
