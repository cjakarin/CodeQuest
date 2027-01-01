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
      if (x[i] % 2 != 0) {
        items.push_front(x[i]);
      } else {
        items.push_back(x[i]);
      }
      y[i] = items.front() + 2 * items.back();
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    long long prev = -1;
    bool ok = true;
    for (int j = 1; j <= n; j++) {
      if (j != i) {
        if (y[j] < prev) {
          ok = false;
        }
        prev = y[j];
      }
    }
    answer += ok;
  }
  cout << answer;
  return 0;
}
