#include <iostream>
using namespace std;
long long wrappingCost(long long items) {
  long long boxes = (items + 2) / 3;
  return boxes * 7;
}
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
      y[i] = wrappingCost(x[i]);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i < n + 1 - i && y[i] == y[n + 1 - i]) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
