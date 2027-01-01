#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long first = 0;cq::step(6,"n",n,"first",first);
  long long answer = 0;cq::step(7,"n",n,"first",first,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"first",first,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"first",first,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    if (value % 2 == 0) {
      current++;cq::step(13,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 4 == 0) {
      current++;cq::step(16,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 8 == 0) {
      current++;cq::step(19,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 16 == 0) {
      current++;cq::step(22,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (value % 32 == 0) {
      current++;cq::step(25,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i == 1) {
      first = current;cq::step(28,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (current == first) {
      answer += 1;cq::step(31,"n",n,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(34,"n",n,"first",first,"answer",answer);cout << answer;
  cq::step(35,"n",n,"first",first,"answer",answer);return 0;
}
