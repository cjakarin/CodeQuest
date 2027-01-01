#include <algorithm>
#include <iostream>
using namespace std;
long long electricityCost(long long units) {
  if (units <= 2) {
    return units * 3;
  }
  return 6 + (units - 2) * 5;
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
      y[i] = electricityCost(x[i]);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer = max(0LL, answer + y[i] - 5);
  }
  cout << answer;
  return 0;
}
