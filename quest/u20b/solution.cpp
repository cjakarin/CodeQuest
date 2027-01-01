#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
  string s;
  cin >> s;
  stack<char> st;
  for (char x : s) {
    if (!st.empty() && st.top() == x) {
      st.pop();
    } else {
      st.push(x);
    }
  }
  cout << st.size();
}
