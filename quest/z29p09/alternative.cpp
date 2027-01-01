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
  long long run = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] == y[i - 1]) {
      run = run + 1;
    } else {
      run = 1;
    }
    if (run == 2) {
      answer += 1;
    }
  }
  cout << answer;
  return 0;
}
