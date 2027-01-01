#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long answer = 0;cq::step(6,"n",n,"answer",answer);
  long long record = -1;cq::step(7,"n",n,"answer",answer,"record",record);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(9,"n",n,"answer",answer,"record",record,"i",i,"value",value);
    cin >> value;cq::step(10,"n",n,"answer",answer,"record",record,"i",i,"value",value);
    long long current = 0;cq::step(11,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
    for (int r = 1; r <= i; r++) {
      for (int c = 1; c <= value; c++) {
        if ((r + c) % 2 == 0) {
          current += 1;cq::step(15,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current,"r",r,"c",c);
        }
      }
    }
    if (current > record) {
      answer++;cq::step(20,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
      record = current;cq::step(21,"n",n,"answer",answer,"record",record,"i",i,"value",value,"current",current);
    }
  }
  cq::step(24,"n",n,"answer",answer,"record",record);cout << answer;
  cq::step(25,"n",n,"answer",answer,"record",record);return 0;
}
