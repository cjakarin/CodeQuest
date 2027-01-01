#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  queue<int> s;
  int total = 0;
  for (int x : a) {
    if (x > 0) {
      s.push(x);
    } else if (!s.empty()) {
      total += s.front();
      s.pop();
    }
  }
  if (s.empty()) {
    cout << 0;
  } else {
    cout << s.front();
  }
}
