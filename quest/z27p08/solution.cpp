#include <algorithm>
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
    for (int i = 1; i <= n; i++) {
      if (!numberStack.empty() && numberStack.top() == x[i]) {
        numberStack.pop();
      } else {
        numberStack.push(x[i]);
      }
      y[i] = numberStack.size();
    }
  }
  long long answer = 0;
  long long hi = 0;
  for (int i = 1; i <= n; i++) {
    if (i > 1 && y[i] > hi) {
      answer += y[i] - hi;
    }
    hi = max(hi, y[i]);
  }
  cout << answer;
  return 0;
}
