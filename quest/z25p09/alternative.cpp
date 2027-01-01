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
  for (int i = 1; i <= n; i++) {
    answer += y[i] * i * (i + 1) / 2;
  }
  cout << answer;
  return 0;
}
