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
    if (value % 2 == 0) {
      current++;cq::step(13,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value % 4 == 0) {
      current++;cq::step(16,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value % 8 == 0) {
      current++;cq::step(19,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value % 16 == 0) {
      current++;cq::step(22,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (value % 32 == 0) {
      current++;cq::step(25,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    if (answer == 0 && i > 1 && current * (i - 1) > s) {
      answer = i;cq::step(28,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    s += current;cq::step(30,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
  }
  cq::step(32,"n",n,"answer",answer,"s",s);cout << answer;
  cq::step(33,"n",n,"answer",answer,"s",s);return 0;
}
