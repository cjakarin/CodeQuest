#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long answer = 0;cq::step(6,"n",n,"answer",answer);
  long long s = 0;cq::step(7,"n",n,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"answer",answer,"s",s,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"answer",answer,"s",s,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    current = 2 * value * value;cq::step(12,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    s += current;cq::step(13,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    if (s >= 6) {
      s = 0;cq::step(15,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
      answer++;cq::step(16,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
  }
  cq::step(19,"n",n,"answer",answer,"s",s);cout << answer;
  cq::step(20,"n",n,"answer",answer,"s",s);return 0;
}
