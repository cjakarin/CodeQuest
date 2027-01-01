#include <algorithm>
#include <iostream>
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
      items.push_back(x[i]);
      if (items.size() > 3) {
        items.pop_front();
      }
      y[i] = items.front();
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    answer += y[i] * min(i, n + 1 - i);
  }
  cout << answer;
  return 0;
}
