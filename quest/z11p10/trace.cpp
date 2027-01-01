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
    for (int r = 1; r <= i; r++) {
      for (int c = 1; c <= value; c++) {
        if ((r + c) % 2 == 0) {
          current += 1;cq::step(17,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current,"r",r,"c",c);
        }
      }
    }
    if (i % 3 == 0) {
      answer += max(current, max(previous, older));cq::step(22,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    older = previous;cq::step(24,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    previous = current;cq::step(25,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(27,"n",n,"older",older,"previous",previous,"answer",answer);cout << answer;
  cq::step(28,"n",n,"older",older,"previous",previous,"answer",answer);return 0;
}
