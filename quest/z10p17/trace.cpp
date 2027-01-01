#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long total = 0;cq::step(7,"n",n,"total",total);
  long long answer = 0;cq::step(8,"n",n,"total",total,"answer",answer);
  long long carry = 0;cq::step(9,"n",n,"total",total,"answer",answer,"carry",carry);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
    total += value;cq::step(14,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
    current = abs(i * value - total);cq::step(15,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
    carry += current;cq::step(16,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
    if (carry >= 7) {
      answer += 1;cq::step(18,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
    }
    carry %= 7;cq::step(20,"n",n,"total",total,"answer",answer,"carry",carry,"i",i,"value",value,"current",current);
  }
  cq::step(22,"n",n,"total",total,"answer",answer,"carry",carry);cout << answer;
  cq::step(23,"n",n,"total",total,"answer",answer,"carry",carry);return 0;
}
