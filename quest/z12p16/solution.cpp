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
      for (int j = i + 1; j <= n; j++) {
        if (x[j] == x[i]) {
          y[i] = j - i;
          break;
        }
      }
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    int k = n + 1 - i;
    if (y[k] > high) {
      answer++;
      high = y[k];
    }
  }
  cout << answer;
  return 0;
}
