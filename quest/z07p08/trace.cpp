#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long previous = 0;cq::step(6,"n",n,"previous",previous);
  long long answer = 0;cq::step(7,"n",n,"previous",previous,"answer",answer);
  bool red = true;cq::step(8,"n",n,"previous",previous,"answer",answer,"red",red);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value,"current",current);
    current = previous + value;cq::step(13,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value,"current",current);
    if (current == 0) {
      red = !red;cq::step(15,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value,"current",current);
    } else if (red) {
      answer += current;cq::step(17,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(19,"n",n,"previous",previous,"answer",answer,"red",red,"i",i,"value",value,"current",current);
  }
  cq::step(21,"n",n,"previous",previous,"answer",answer,"red",red);cout << answer;
  cq::step(22,"n",n,"previous",previous,"answer",answer,"red",red);return 0;
}
