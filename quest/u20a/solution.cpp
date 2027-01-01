#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  stack<int> s;
  int sum = 0;
  for (int x : a) {
    if (x) {
      s.push(x);
      sum += x;
    } else if (!s.empty()) {
      sum -= s.top();
      s.pop();
    }
  }
  cout << sum;
}
