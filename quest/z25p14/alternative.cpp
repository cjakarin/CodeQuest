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
    for (int i = 1; i <= n; i++) {
      int k = 0;
      for (int j = i; j > 0 && k < 2; j--) {
        if (x[j] % 2 != 0) {
          k++;
          y[i] += x[j];
        }
      }
    }
  }
  long long answer = 0;
  vector<long long> f(2 * n + 1);
  int d = n;
  f[n] = 1;
  for (int i = 1; i <= n; i++) {
    if (y[i] % 2 != 0) {
      d += 1;
    } else {
      d += -1;
    }
    answer += f[d];
    f[d]++;
  }
  cout << answer;
  return 0;
}
