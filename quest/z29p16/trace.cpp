#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <numeric>
#include <vector>
using namespace std;

int main() {
  int n = 0;cq::step(9,"n",n);
  cin >> n;cq::step(10,"n",n);
  vector<long long> y(n + 1);cq::step(11,"n",n,"y",y);
  vector<long long> x(n + 1);cq::step(12,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(14,"n",n,"y",y,"x",x,"j",j);
  }
  {
    vector<long long> f(51);cq::step(17,"n",n,"y",y,"x",x,"f",f);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;cq::step(19,"n",n,"y",y,"x",x,"f",f,"i",i);
      for (int j = 1; j <= 50; j++) {
        if (f[j] == 1) {
          y[i] = j;cq::step(22,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);
          cq::step(23,"n",n,"y",y,"x",x,"f",f,"i",i,"j",j);break;
        }
      }
    }
  }
  long long answer = 0;cq::step(28,"n",n,"y",y,"x",x,"answer",answer);
  long long total = accumulate(y.begin(), y.end(), 0LL), left = 0;cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);
  answer = total;cq::step(30,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);
  for (int i = 1; i <= n; i++) {
    left += y[i];cq::step(32,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left,"i",i);
    answer = min(answer, abs(total - 2 * left));cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left,"i",i);
  }
  cq::step(35,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);cout << answer;
  cq::step(36,"n",n,"y",y,"x",x,"answer",answer,"total",total,"left",left);return 0;
}
