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
    for (int i = 1; i <= n; i++) {
      int k = 0;
      for (int j = i; j > 0; j--) {
        if (x[j] == 1) {
          k++;
        } else if (k) {
          k--;
        } else {
          y[i] = x[j];
          break;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (abs(y[i] - y[j]) == i - j) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
