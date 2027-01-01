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
    for (int i = 1; i <= n; i++) {
      for (int j = i - 1; j > 0; j--) {
        if (x[j] < x[i]) {
          y[i] = i - j;
          break;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (n == 1) {
      answer = max(answer, y[i] + (0));
    } else {
      answer = max(answer, y[i] + (y[i % n + 1]));
    }
  }
  cout << answer;
  return 0;
}
