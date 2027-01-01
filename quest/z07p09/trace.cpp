#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long first = 0;cq::step(6,"n",n,"first",first);
  long long previous = 0;cq::step(7,"n",n,"first",first,"previous",previous);
  long long answer = 0;cq::step(8,"n",n,"first",first,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = previous;cq::step(13,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (value % 2 == 0) {
      current++;cq::step(15,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (i == 1) {
      first = current;cq::step(18,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (current == first) {
      answer += 1;cq::step(21,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(23,"n",n,"first",first,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(25,"n",n,"first",first,"previous",previous,"answer",answer);cout << answer;
  cq::step(26,"n",n,"first",first,"previous",previous,"answer",answer);return 0;
}
