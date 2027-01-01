#include <algorithm>
#include <cstdlib>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(6,"n",n);
  cin >> n;cq::step(7,"n",n);
  long long previous = 0;cq::step(8,"n",n,"previous",previous);
  long long answer = 0;cq::step(9,"n",n,"previous",previous,"answer",answer);
  long long s = 1;cq::step(10,"n",n,"previous",previous,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(12,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value);
    cin >> value;cq::step(13,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value);
    long long current = 0;cq::step(14,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    for (int j = 1; j <= value; j++) {
      for (int k = 1; k <= j; k += 2) {
        current++;cq::step(17,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current,"j",j,"k",k);
      }
    }
    if (i > 1) {
      if (abs(current - previous) <= 1) {
        s = s + 1;cq::step(22,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
      } else {
        s = 1;cq::step(24,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
      }
    }
    answer = max(answer, s);cq::step(27,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    previous = current;cq::step(28,"n",n,"previous",previous,"answer",answer,"s",s,"i",i,"value",value,"current",current);
  }
  cq::step(30,"n",n,"previous",previous,"answer",answer,"s",s);cout << answer;
  cq::step(31,"n",n,"previous",previous,"answer",answer,"s",s);return 0;
}
