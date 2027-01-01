#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <stack>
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
    stack<long long> numberStack;
    long long s = 0;
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && (numberStack.top() + x[i]) % 3 == 0) {
        s -= numberStack.top();
        numberStack.pop();
      } else {
        numberStack.push(x[i]);
        s += x[i];
      }
      y[i] = s;
    }
  }
  long long answer = 0;
  vector<long long> sorted = y;
  sort(sorted.begin() + 1, sorted.end());
  long long center = sorted[(n + 1) / 2];
  for (int i = 1; i <= n; i++) {
    answer += abs(y[i] - center);
  }
  cout << answer;
  return 0;
}
