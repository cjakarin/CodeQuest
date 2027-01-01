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
  long long carry = 0;
  for (int i = 1; i <= n; i++) {
    carry += y[i];
    if (carry >= 7) {
      answer += 1;
    }
    carry %= 7;
  }
  cout << answer;
  return 0;
}
