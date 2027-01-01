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
    for (int i = 1; i <= n; i++) {
      if (x[i] > 1) {
        numberStack.push(x[i]);
      } else if (!numberStack.empty()) {
        numberStack.pop();
      }
      if (!numberStack.empty()) {
        y[i] = numberStack.top();
      }
    }
  }
  long long answer = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j < i; j++) {
      if (abs(y[i] - y[j]) == i - j) {
        answer += 1;
      }
    }
  }
  cout << answer;
  return 0;
}
