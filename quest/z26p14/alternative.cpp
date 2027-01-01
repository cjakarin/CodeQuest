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
    int h = 0;
    for (int i = 1; i <= n; i++) {
      if (x[i] != 1) {
        a.push_back(x[i]);
      } else if (h < a.size()) {
        h++;
      }
      y[i] = accumulate(a.begin() + h, a.end(), 0LL);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (y[j] > y[i]) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
