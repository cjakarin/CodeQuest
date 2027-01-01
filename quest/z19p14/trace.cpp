#include <iostream>
using namespace std;

int main() {
  int n = 0;cq::step(5,"n",n);
  cin >> n;cq::step(6,"n",n);
  long long y[61] = {};cq::step(7,"n",n,"y",y);
  long long x[61] = {};cq::step(8,"n",n,"y",y,"x",x);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];cq::step(10,"n",n,"y",y,"x",x,"j",j);
  }
  {
    long long s = 0, c = 1, k = 0;cq::step(13,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k);
    for (int i = 1; i <= n; i++) {
      s += x[i];cq::step(15,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      while (c < s) {
        c *= 2;cq::step(17,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
        k++;cq::step(18,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
      }
      y[i] = k;cq::step(20,"n",n,"y",y,"x",x,"s",s,"c",c,"k",k,"i",i);
    }
  }
  long long answer = 0;cq::step(23,"n",n,"y",y,"x",x,"answer",answer);
  long long f[3] = {}, d[3] = {};cq::step(24,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);
  for (int i = 1; i <= n; i++) {
    int r = y[i] % 3;cq::step(26,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
    answer += d[(3 - r) % 3];cq::step(27,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
    for (int j = 0; j < 3; j++) {
      d[(r + j) % 3] += f[j];cq::step(29,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r,"j",j);
    }
    f[r]++;cq::step(31,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d,"i",i,"r",r);
  }
  cq::step(33,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);cout << answer;
  cq::step(34,"n",n,"y",y,"x",x,"answer",answer,"f",f,"d",d);return 0;
}
