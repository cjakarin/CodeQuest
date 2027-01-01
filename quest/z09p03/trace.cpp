#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long answer = 0;cq::step(6,"n",n,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(8,"n",n,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(9,"n",n,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(10,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    if (value % 2 == 0) {
      current++;cq::step(12,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 4 == 0) {
      current++;cq::step(15,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 8 == 0) {
      current++;cq::step(18,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 16 == 0) {
      current++;cq::step(21,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 32 == 0) {
      current++;cq::step(24,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
    answer += current % 2;cq::step(26,"n",n,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(28,"n",n,"answer",answer);cout << answer;
  cq::step(29,"n",n,"answer",answer);return 0;
}
