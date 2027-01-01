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
    for (int j = 1; j < i; j++) {
      if (y[j] > y[i]) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
