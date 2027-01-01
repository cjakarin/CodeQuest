#include <algorithm>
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
      if (x[i] % 3 == 0) {
        reverse(a.begin(), a.end());
      } else {
        a.push_back(x[i]);
      }
      if (!a.empty()) {
        y[i] = a.front();
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] + 1 == y[i]) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
