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
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      if (x[i] == 1) {
        if (!items.empty()) {
          s -= items.front();
          items.pop_front();
        }
      } else {
        items.push_back(x[i]);
        s += x[i];
      }
      y[i] = s;
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] >= y[i - 1] + 2) {
      answer++;
    }
  }
  cout << answer;
  return 0;
}
