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
    stack<int> numberStack;
    for (int i = 1; i <= n; i++) {
      while (!numberStack.empty() && x[numberStack.top()] >= x[i]) {
        numberStack.pop();
      }
      if (!numberStack.empty()) {
        y[i] = i - numberStack.top();
      }
      numberStack.push(i);
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    if (n == 1) {
      answer = max(answer, y[i] + (0));
    } else {
      answer = max(answer, y[i] + (y[i % n + 1]));
    }
  }
  cout << answer;
  return 0;
}
