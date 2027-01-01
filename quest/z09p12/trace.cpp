#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  long long record = -1;cq::step(8,"n",n,"answer",answer,"record",record);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"answer",answer,"record",record,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"answer",answer,"record",record,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
    current = max(value / 10, value % 10);cq::step(13,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
    if (current > record) {
      answer++;cq::step(15,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
      record = current;cq::step(16,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
    }
  }
  cq::step(19,"n",n,"answer",answer,"record",record);cout << answer;
  cq::step(20,"n",n,"answer",answer,"record",record);return 0;
}
