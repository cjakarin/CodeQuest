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
      long long pieces[51] = {};
      pieces[x[i]] = 1;
      for (int j = x[i]; j >= 4; j--) {
        pieces[j / 2] += pieces[j];
        pieces[(j + 1) / 2] += pieces[j];
      }
      y[i] = pieces[1] + pieces[2] + pieces[3];
    }
  }
  long long answer = 0;
  long long s = 0, k = 0;
  for (int i = 1; i <= n; i++) {
    if (!k || k == 3 || s + y[i] > 10) {
      answer++;
      s = k = 0;
    }
    s += y[i];
    k++;
  }
  cout << answer;
  return 0;
}
