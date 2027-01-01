#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long answer = 0;cq::step(6,"n",n,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(8,"n",n,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(9,"n",n,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(10,"n",n,"answer",answer,"i",i,"value",value,"current",current);
    for (int r = 1; r <= value; r++) {
      for (int c = 1; c <= value; c++) {
        if (r == 1 || r == value || c == 1 || c == value) {
          current++;cq::step(14,"n",n,"answer",answer,"i",i,"value",value,"current",current,"r",r,"c",c);
        }
      }
    }
    answer += current;cq::step(18,"n",n,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(20,"n",n,"answer",answer);cout << answer;
  cq::step(21,"n",n,"answer",answer);return 0;
}
