#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long answer = 0;cq::step(6,"n",n,"answer",answer);
  bool rest = false;cq::step(7,"n",n,"answer",answer,"rest",rest);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"answer",answer,"rest",rest,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"answer",answer,"rest",rest,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"answer",answer,"rest",rest,"i",i,"value",value,"current",current);
    current = value / 10 + value % 10;cq::step(12,"n",n,"answer",answer,"rest",rest,"i",i,"value",value,"current",current);
    if (rest != 0) {
      rest = false;cq::step(14,"n",n,"answer",answer,"rest",rest,"i",i,"value",value,"current",current);
    } else {
      answer += current;cq::step(16,"n",n,"answer",answer,"rest",rest,"i",i,"value",value,"current",current);
      rest = current % 2;cq::step(17,"n",n,"answer",answer,"rest",rest,"i",i,"value",value,"current",current);
    }
  }
  cq::step(20,"n",n,"answer",answer,"rest",rest);cout << answer;
  cq::step(21,"n",n,"answer",answer,"rest",rest);return 0;
}
