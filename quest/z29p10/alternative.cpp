#include <algorithm>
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
      if (a.size() > 1 && (a.back() + a[a.size() - 2]) % 3 == 0) {
        a.resize(a.size() - 2);
      }
      y[i] = accumulate(a.begin(), a.end(), 0LL);
    }
  }
  long long answer = 0;
  vector<long long> t(3);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];
    if (i == n) {
      answer = *max_element(t.begin(), t.end()) -
               *min_element(t.begin(), t.end());
    }
  }
  cout << answer;
  return 0;
}
