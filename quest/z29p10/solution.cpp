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
  vector<long long> t(3);
  for (int i = 1; i <= n; i++) {
    t[(i - 1) % 3] += y[i];
    if (i == n) {
      answer = *max_element(t.begin(), t.end()) -
               *min_element(t.begin(), t.end());
    }
  }
  cout << answer;
  return 0;
}
