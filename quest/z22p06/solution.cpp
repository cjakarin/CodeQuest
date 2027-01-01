#include <iostream>
using namespace std;

int main() {
  int n = 0;
  cin >> n;
  long long y[61] = {};
  long long x[61] = {};
  for (int j = 1; j <= n; j++) {
    cin >> x[j];
  }
  {
    for (int i = 1; i <= n; i++) {
      y[i] = 1;
      for (int j = 1; j <= n; j++) {
        if (x[j] > x[i] || (x[j] == x[i] && j < i)) {
          y[i] += 1;
        }
      }
    }
  }
  long long answer = 0;
  bool rest = false;
  for (int i = 1; i <= n; i++) {
    if (rest != 0) {
      rest = false;
    } else {
      answer += y[i];
      rest = y[i] % 2;
    }
  }
  cout << answer;
  return 0;
}
