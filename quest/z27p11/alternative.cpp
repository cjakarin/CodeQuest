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
      long long hi = 0;
      for (int j = i; j >= 1; j--) {
        if (x[j] >= hi) {
          hi = x[j];
          y[i]++;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1) {
      if ((y[i] >= 3) != (y[i - 1] >= 3)) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
