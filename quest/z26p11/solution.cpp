#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <list>
#include <numeric>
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
  long long total = accumulate(y.begin(), y.end(), 0LL), left = 0;
  answer = total;
  for (int i = 1; i <= n; i++) {
    left += y[i];
    answer = min(answer, abs(total - 2 * left));
  }
  cout << answer;
  return 0;
}
