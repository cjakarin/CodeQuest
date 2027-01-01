#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long answer = 0;cq::step(7,"n",n,"answer",answer);
  long long s = 0;cq::step(8,"n",n,"answer",answer,"s",s);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"answer",answer,"s",s,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"answer",answer,"s",s,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    for (int r = 1; r <= value; r++) {
      for (int c = 1; c <= value; c++) {
        if (r == 1 || r == value || c == 1 || c == value) {
          current++;cq::step(16,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current,"r",r,"c",c);
        }
      }
    }
    s = max(0LL, s + current - 2);cq::step(20,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
    answer = max(answer, s);cq::step(21,"n",n,"answer",answer,"s",s,"i",i,"value",value,"current",current);
  }
  cq::step(23,"n",n,"answer",answer,"s",s);cout << answer;
  cq::step(24,"n",n,"answer",answer,"s",s);return 0;
}
