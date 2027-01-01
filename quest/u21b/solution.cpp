#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
  string s;
  cin >> s;
  stack<char> st;
  bool ok = true;
  int depth = 0;
  for (char x : s) {
    if (x == 'A') {
      st.push(x);
    } else if (st.empty()) {
      ok = false;
    } else {
      st.pop();
    }
    depth = max(depth, (int)st.size());
  }
  if (ok && st.empty()) {
    cout << depth;
  } else {
    cout << -1;
  }
}
