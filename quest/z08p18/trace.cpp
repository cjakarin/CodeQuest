#include <iostream>
using namespace std;
int main() {
  int n = 0;cq::step(4,"n",n);
  cin >> n;cq::step(5,"n",n);
  long long older = 0;cq::step(6,"n",n,"older",older);
  long long previous = 0;cq::step(7,"n",n,"older",older,"previous",previous);
  long long answer = 0;cq::step(8,"n",n,"older",older,"previous",previous,"answer",answer);
  for (int i = 1; i <= n; i++) {
    long long value = 0;cq::step(10,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value);
    cin >> value;cq::step(11,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value);
    long long current = 0;cq::step(12,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    current = i * value + 3 * i * (i - 1) / 2;cq::step(13,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    if (i >= 3 && previous < older && previous < current) {
      answer++;cq::step(15,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    }
    older = previous;cq::step(17,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
    previous = current;cq::step(18,"n",n,"older",older,"previous",previous,"answer",answer,"i",i,"value",value,"current",current);
  }
  cq::step(20,"n",n,"older",older,"previous",previous,"answer",answer);cout << answer;
  cq::step(21,"n",n,"older",older,"previous",previous,"answer",answer);return 0;
}
