#include <algorithm>
#include <deque>
#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(8,"n",n);
  cin >> n;cq::step(9,"n",n);
  vector<long long> y(n + 1);cq::step(10,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(11,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(13,"n",n,"y",y,"x",x,"j",j);
  }
  {
    deque<long long> line;cq::step(16,"n",n,"y",y,"x",x);
    long long s = 0;cq::step(17,"n",n,"y",y,"x",x,"s",s);
    for (int i = 1; i <= n; i++) {
      line.push_back(x[i]);cq::step(19,"n",n,"y",y,"x",x,"s",s,"i",i);
      s += x[i];cq::step(20,"n",n,"y",y,"x",x,"s",s,"i",i);
      while (s > 6) {
        s -= line.front();cq::step(22,"n",n,"y",y,"x",x,"s",s,"i",i);
        line.pop_front();cq::step(23,"n",n,"y",y,"x",x,"s",s,"i",i);
      }
      y[i] = line.size();cq::step(25,"n",n,"y",y,"x",x,"s",s,"i",i);
    }
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer);
  vector<long long> t(3);cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"t",t);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    if (i == n) {
      answer = *max_element(t.begin(), t.end()) -
               *min_element(t.begin(), t.end());cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"t",t,"i",i);
    }
  }
  cq::step(37,"n",n,"y",y,"x",x,"answer",answer,"t",t);cout << answer;
  cq::step(38,"n",n,"y",y,"x",x,"answer",answer,"t",t);return 0;
}
