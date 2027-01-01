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
    current = 1;cq::step(12,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    if (value >= 2) {
      current++;cq::step(14,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value >= 4) {
      current++;cq::step(17,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value >= 8) {
      current++;cq::step(20,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value >= 16) {
      current++;cq::step(23,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value >= 32) {
      current++;cq::step(26,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    s += current;cq::step(28,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    if (s >= 6) {
      s = 0;cq::step(30,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
      answer++;cq::step(31,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
  }
  cq::step(34,"n",n,"answer",answer,"s",s);cout << answer;
  cq::step(35,"n",n,"answer",answer,"s",s);return 0;
}
