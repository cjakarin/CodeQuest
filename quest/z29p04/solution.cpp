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
    vector<long long> f(51);
    for (int i = 1; i <= n; i++) {
      f[x[i]]++;
      for (int j = 1; j <= 50; j++) {
        if (f[j] == 1) {
          y[i] = j;
          break;
        }
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (!answer && y[i] >= 4) {
      answer = i;
    }
  }
  cout << answer;
  return 0;
}
