#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long low = 51;cq::step(7,"n",n,"low",low);
  long long previous = 0;cq::step(8,"n",n,"low",low,"previous",previous);
  long long answer = 0;cq::step(9,"n",n,"low",low,"previous",previous,"answer",answer);
  long long streak = 0;cq::step(10,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(12,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value);
    cin >> value;cq::step(13,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value);
    long long current = 0;cq::step(14,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    current = previous;cq::step(15,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    if (value < low) {
      low = value;cq::step(17,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
      current = 1;cq::step(18,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    } else if (value == low) {
      current++;cq::step(20,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    }
    if (current >= previous) {
      streak = streak + 1;cq::step(23,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    } else {
      streak = 1;cq::step(25,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    }
    answer = max(answer, streak);cq::step(27,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    previous = current;cq::step(28,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
  }
  cq::step(30,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak);cout << answer;
  cq::step(31,"n",n,"low",low,"previous",previous,"answer",answer,"streak",streak);return 0;
}
