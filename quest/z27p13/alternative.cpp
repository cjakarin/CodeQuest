#include <iostream>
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
      if (a.empty() || a.back() != x[i]) {
        a.push_back(x[i]);
      } else {
        a.pop_back();
      }
      y[i] = a.size();
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    bool fresh = true;
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        fresh = false;
      }
    }
    answer += fresh;
  }
  cout << answer;
  return 0;
}
