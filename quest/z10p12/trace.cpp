#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long total = 0;cq::step(8,"n",n,"total",total);
  long long previous = 0;cq::step(9,"n",n,"total",total,"previous",previous);
  long long answer = 0;cq::step(10,"n",n,"total",total,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(12,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(13,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(14,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    total += value;cq::step(15,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = abs(i * value - total);cq::step(16,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    answer += max(0LL, current - previous);cq::step(17,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    previous = current;cq::step(18,"n",n,"total",total,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(20,"n",n,"total",total,"previous",previous,"answer",answer);cout << answer;
  cq::step(21,"n",n,"total",total,"previous",previous,"answer",answer);return 0;
}
