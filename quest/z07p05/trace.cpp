#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long previous = 0;cq::step(6,"n",n,"previous",previous);
  long long answer = 0;cq::step(7,"n",n,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (i % 2 != 0) {
      current = previous + value * (1);cq::step(13,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    } else {
      current = previous + value * (2);cq::step(15,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (current <= 3) {
      answer = i;cq::step(18,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(20,"n",n,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(22,"n",n,"previous",previous,"answer",answer);cout << answer;
  cq::step(23,"n",n,"previous",previous,"answer",answer);return 0;
}
