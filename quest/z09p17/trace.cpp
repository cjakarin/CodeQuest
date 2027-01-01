#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long previous = 0;cq::step(7,"n",n,"previous",previous);
  long long answer = 0;cq::step(8,"n",n,"previous",previous,"answer",answer);
  long long streak = 0;cq::step(9,"n",n,"previous",previous,"answer",answer,"streak",streak);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    current = max(value / 10, value % 10);cq::step(14,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    if (current >= previous) {
      streak = streak + 1;cq::step(16,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    } else {
      streak = 1;cq::step(18,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    }
    answer = max(answer, streak);cq::step(20,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
    previous = current;cq::step(21,"n",n,"previous",previous,"answer",answer,"streak",streak,"i",i,"value",value,"current",current);
  }
  cq::step(23,"n",n,"previous",previous,"answer",answer,"streak",streak);cout << answer;
  cq::step(24,"n",n,"previous",previous,"answer",answer,"streak",streak);return 0;
}
