#include <algorithm>
#include <cstdlib>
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
  vector<long long> sorted = y;
  sort(sorted.begin() + 1, sorted.end());
  long long center = sorted[(n + 1) / 2];
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - center);
  }
  cout << answer;
  return 0;
}
