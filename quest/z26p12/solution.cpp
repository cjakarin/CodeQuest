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
      list<long long>::iterator it = find(items.begin(), items.end(), x[i]);
      if (it == items.end()) {
        items.push_back(x[i]);
      } else {
        items.erase(it);
      }
      y[i] = items.size();
    }
  }
  long long answer = 0;
  long long high = -1;
  for (int i = 1; i <= n; i++) {
    if (y[i] > high) {
      answer = max(0LL, high);
      high = y[i];
    } else if (y[i] < high) {
      answer = max(answer, y[i]);
    }
  }
  cout << answer;
  return 0;
}
