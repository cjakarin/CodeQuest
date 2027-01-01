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
  queue<int> q;
  for (int x : a) {
    q.push(x);
  }
  while (q.size() > 1) {
    int v = q.front();
    q.pop();
    q.push(v);
    q.pop();
  }
  cout << q.front();
}
