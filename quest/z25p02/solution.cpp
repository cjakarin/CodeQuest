#include <cstdlib>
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
    vector<long long> a = {0, 0};
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        a.push_back(x[i]);
      }
      y[i] = a.back() + a[a.size() - 2];
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - y[n]);
  }
  cout << answer;
  return 0;
}
