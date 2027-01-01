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
  for (int x : a) {
    if (x) {
      q.push(x);
    } else if (!q.empty()) {
      st.push(q.front());
      q.pop();
    }
  }
  if (st.empty()) {
    cout << 0;
  } else {
    cout << st.top();
  }
}
