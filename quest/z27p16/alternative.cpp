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
  long long s = 0;
  for (int i = 1; i <= n; i++) {
    s = max(0LL, s + y[i] - 2);
    answer = max(answer, s);
  }
  cout << answer;
  return 0;
}
