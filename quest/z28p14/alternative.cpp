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
    vector<long long> a;
    int h = 0;
    for (int i = 1; i <= n; i++) {
      if (x[i] % 2 != 0) {
        a.push_back(x[i]);
      } else if (h < a.size()) {
        h++;
      }
      if (h < a.size()) {
        y[i] = a[h];
      }
    }
  }
  long long answer = 0;
  long long s = 0;
  int l = 1;
  for (int i = 1; i <= n; i++) {
    s += y[i];
    while (s >= 8) {
      if (!answer || i - l + 1 < answer) {
        answer = i - l + 1;
      }
      s -= y[l];
      l++;
    }
  }
  cout << answer;
  return 0;
}
