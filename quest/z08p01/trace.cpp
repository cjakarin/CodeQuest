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
    current = value * (value + 1) / 2;cq::step(11,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    if (i % 2 == current % 2) {
      answer += 1;cq::step(13,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(16,"n",n,"answer",answer);cout << answer;
  cq::step(17,"n",n,"answer",answer);return 0;
}
