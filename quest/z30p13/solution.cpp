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
      if (a.size() > 3) {
        a.erase(min_element(a.begin(), a.end()));
      }
      y[i] = accumulate(a.begin(), a.end(), 0LL);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] == y[i]) {
        answer = max(answer, i - j + 0LL);
        break;
      }
    }
  }
  cout << answer;
  return 0;
}
