#include <deque>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(7,"n",n);
  cin >> n;cq::step(8,"n",n);
  vector<long long> y(n + 1);cq::step(9,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(10,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(12,"n",n,"y",y,"x",x,"j",j);
  }
  {
    deque<long long> line;cq::step(15,"n",n,"y",y,"x",x);
    bool rev = false;cq::step(16,"n",n,"y",y,"x",x,"rev",rev);
    for (int i = 1; i <= n; i++) {
      if (x[i] % 3 == 0) {
        rev = !rev;cq::step(19,"n",n,"y",y,"x",x,"rev",rev,"i",i);
      } else if (rev) {
        line.push_front(x[i]);cq::step(21,"n",n,"y",y,"x",x,"rev",rev,"i",i);
      } else {
        line.push_back(x[i]);cq::step(23,"n",n,"y",y,"x",x,"rev",rev,"i",i);
      }
      if (!line.empty()) {
        if (rev) {
          y[i] = line.back();cq::step(27,"n",n,"y",y,"x",x,"rev",rev,"i",i);
        } else {
          y[i] = line.front();cq::step(29,"n",n,"y",y,"x",x,"rev",rev,"i",i);
        }
      }
    }
  }
  long long answer = 0;cq::step(34,"n",n,"y",y,"x",x,"answer",answer);
  long long run = 0;cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"run",run);
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] == y[i - 1]) {
      run = run + 1;cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"run",run,"i",i);
    } else {
      run = 1;cq::step(40,"n",n,"y",y,"x",x,"answer",answer,"run",run,"i",i);
    }
    if (run == 2) {
      answer += 1;cq::step(43,"n",n,"y",y,"x",x,"answer",answer,"run",run,"i",i);
    }
  }
  cq::step(46,"n",n,"y",y,"x",x,"answer",answer,"run",run);cout << answer;
  cq::step(47,"n",n,"y",y,"x",x,"answer",answer,"run",run);return 0;
}
