#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long older = 0;cq::step(7,"n",n,"older",older);
  long long previous = 0;cq::step(8,"n",n,"older",older,"previous",previous);
  long long answer = 0;cq::step(9,"n",n,"older",older,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(11,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(12,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(13,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    for (int r = 1; r <= value; r++) {
      for (int c = 1; c <= value; c++) {
        if (r == 1 || r == value || c == 1 || c == value) {
          current++;cq::step(17,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current,"r",r,"c",c);
        }
      }
    }
    if (i > 2) {
      answer = max(answer, current + previous + (older));cq::step(22,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    } else {
      answer = max(answer, current + previous + (0));cq::step(24,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    older = previous;cq::step(26,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    previous = current;cq::step(27,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(29,"n",n,"older",older,"previous",previous,"answer",answer);cout << answer;
  cq::step(30,"n",n,"older",older,"previous",previous,"answer",answer);return 0;
}
