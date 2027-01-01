#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long previous = 0;cq::step(8,"n",n,"previous",previous);
  long long answer = 0;cq::step(9,"n",n,"previous",previous,"answer",answer);
  long long s = 0;cq::step(10,"n",n,"previous",previous,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(12,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value);
    cin >> value;cq::step(13,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value);
    long long current = 0;cq::step(14,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    current = max(previous, value);cq::step(15,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    if (i % 2 != 0) {
      s += current;cq::step(17,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    } else {
      s += -current;cq::step(19,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    }
    answer = max(answer, abs(s));cq::step(21,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    previous = current;cq::step(22,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
  }
  cq::step(24,"n",n,"previous",previous,"answer",answer,"s",s);cout << answer;
  cq::step(25,"n",n,"previous",previous,"answer",answer,"s",s);return 0;
}
