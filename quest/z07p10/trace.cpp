#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long best = 0;cq::step(6,"n",n,"best",best);
  long long answer = 0;cq::step(7,"n",n,"best",best,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"best",best,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"best",best,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    current = 1;cq::step(12,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    if (value >= 2) {
      current++;cq::step(14,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 4) {
      current++;cq::step(17,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 8) {
      current++;cq::step(20,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 16) {
      current++;cq::step(23,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value >= 32) {
      current++;cq::step(26,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i == 1 || current > best) {
      best = current;cq::step(29,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
      answer = i;cq::step(30,"n",n,"best",best,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(33,"n",n,"best",best,"answer",answer);cout << answer;
  cq::step(34,"n",n,"best",best,"answer",answer);return 0;
}
