#include <algorithm>
#include <iostream>
#include <iterator>
#include <list>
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
    list<long long> items;
    for (int i = 1; i <= n; i++) {
      items.insert(next(items.begin(), items.size() / 2), x[i]);
      y[i] = *next(items.begin(), i / 3);
    }
  }
  long long answer = 0;
  long long value = 0;
  for (int j = 2; j <= n; j += 2) {
    value += y[j];
  }
  answer = value;
  for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
      value += (1) * y[i];
    } else {
      value += (-1) * y[i];
    }
    answer = max(value, answer);
  }
  cout << answer;
  return 0;
}
