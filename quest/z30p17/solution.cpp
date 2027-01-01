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
    vector<long long> last(51);
    long long l = 1;
    for (int i = 1; i <= n; i++) {
      l = max(l, last[x[i]] + 1);
      last[x[i]] = i;
      y[i] = i - l + 1;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int l = 1; l <= i; l++) {
      bool ok = true;
      for (int j = l; j < i + l - j; j++) {
        if (y[j] != y[i + l - j]) {
          ok = false;
        }
      }
      if (ok) {
        answer = max(answer, i - l + 1LL);
      }
    }
  }
  cout << answer;
  return 0;
}
