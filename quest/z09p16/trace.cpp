#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long best = 0;cq::step(7,"n",n,"best",best);
  long long answer = 0;cq::step(8,"n",n,"best",best,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"best",best,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"best",best,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    current = (value + 9) / 10;cq::step(13,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    if (value >= 10) {
      current += min(10LL, value - 9);cq::step(15,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i == 1 || current > best) {
      best = current;cq::step(18,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
      answer = i;cq::step(19,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(22,"n",n,"best",best,"answer",answer);cout << answer;
  cq::step(23,"n",n,"best",best,"answer",answer);return 0;
}
