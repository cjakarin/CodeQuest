#include <iostream>
#include <queue>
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
  queue<int> q;
  stack<int> st;
  int sum = 0;
  for (int x : a) {
    if (x) {
      q.push(x);
    } else if (!q.empty()) {
      sum += q.front();
      st.push(q.front());
      q.pop();
    } else if (!st.empty()) {
      sum -= st.top();
      st.pop();
    }
  }
  cout << sum;
}
