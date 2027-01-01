#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long total = 0;cq::step(6,"n",n,"total",total);
  long long previous = 0;cq::step(7,"n",n,"total",total,"previous",previous);
  long long answer = 0;cq::step(8,"n",n,"total",total,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    total += value;cq::step(13,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = previous;cq::step(14,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (value * i >= total) {
      current++;cq::step(16,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (current > 2) {
      answer += current - 2;cq::step(19,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    previous = current;cq::step(21,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(23,"n",n,"total",total,"previous",previous,"answer",answer);cout << answer;
  cq::step(24,"n",n,"total",total,"previous",previous,"answer",answer);return 0;
}
