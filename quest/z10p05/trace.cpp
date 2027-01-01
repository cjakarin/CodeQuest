#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long total = 0;cq::step(7,"n",n,"total",total);
  long long first = 0;cq::step(8,"n",n,"total",total,"first",first);
  long long answer = 0;cq::step(9,"n",n,"total",total,"first",first,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    total += value;cq::step(14,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    current = abs(i * value - total);cq::step(15,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    if (i == 1) {
      first = current;cq::step(17,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
    if (current > first) {
      answer++;cq::step(20,"n",n,"total",total,"first",first,"answer",answer,"i",i,"value",value,"current",current);
    }
  }
  cq::step(23,"n",n,"total",total,"first",first,"answer",answer);cout << answer;
  cq::step(24,"n",n,"total",total,"first",first,"answer",answer);return 0;
}
