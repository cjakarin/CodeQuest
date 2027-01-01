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
    long long l = x[1], r = x[1];
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        l = x[i];
      } else {
        r = x[i];
      }
      y[i] = l + 2 * r;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long prev = -1;
    bool ok = true;
    for (int j = 1; j <= n; j++) {
      if (j != i) {
        if (y[j] < prev) {
          ok = false;
        }
        prev = y[j];
      }
    }
    answer += ok;
  }
  cout << answer;
  return 0;
}
