#include <algorithm>
#include <iostream>
#include <utility>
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
    vector<pair<long long, int>> a;
    for (int j = 1; j <= n; j++) {
      a.push_back({x[j], j});
    }
    sort(a.begin(), a.end());
    for (int i = 1; i <= n; i++) {
      y[i] = a[i - 1].second;
    }
  }
  long long answer = 0;
  long long cash = 0;
  for (int i = 1; i <= n; i++) {
    cash += y[i] - 3;
    if (cash < 0) {
      answer -= cash;
      cash = 0;
    }
  }
  cout << answer;
  return 0;
}
