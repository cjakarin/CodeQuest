#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  list<int> l;
  for (int x : a) {
    if (x % 2) {
      l.push_front(x);
    } else {
      l.push_back(x);
    }
  }
  cout << l.front();
}
