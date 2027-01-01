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
  long long hi = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > hi) {
      hi = y[i];
      answer = 1;
    } else if (y[i] == hi) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
