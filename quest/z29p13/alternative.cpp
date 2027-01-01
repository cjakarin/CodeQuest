#include <iostream>
#include <numeric>
#include <vector>
using namespace std;
int main() {
  int n = 0;
  cin >> n;
  vector<long long> y(n + 1);
  vector<long long> x(n + 1);
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    vector<long long> a;
    for (int i = 1; i <= n; i++) {
      a.push_back(x[i]);
      if (accumulate(a.begin(), a.end(), 0LL) > 7) {
        a.erase(a.begin());
      }
      y[i] = accumulate(a.begin(), a.end(), 0LL);
    }
  }
  long long answer = 0;
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    if ((i > 1 && y[i] % 2 == y[i - 1] % 2)) {
      s = s + 1;
    } else {
      s = 1;
    }
    answer += s;
  }
  cout << answer;
  return 0;
}
